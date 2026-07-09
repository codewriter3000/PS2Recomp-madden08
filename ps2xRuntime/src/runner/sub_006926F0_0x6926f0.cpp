#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006926F0
// Address: 0x6926f0 - 0x6927b8
void sub_006926F0_0x6926f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006926F0_0x6926f0");
#endif

    switch (ctx->pc) {
        case 0x69275cu: goto label_69275c;
        case 0x69276cu: goto label_69276c;
        case 0x692784u: goto label_692784;
        case 0x692790u: goto label_692790;
        default: break;
    }

    ctx->pc = 0x6926f0u;

    // 0x6926f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6926f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6926f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6926f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6926f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6926f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6926fc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6926fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x692700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692704: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x692704u;
    {
        const bool branch_taken_0x692704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692704u;
        // 0x692708: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692704) {
            ctx->pc = 0x692764u;
            goto label_692764;
        }
    }
    ctx->pc = 0x69270Cu;
    // 0x69270c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x69270cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x692710: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x692710u;
    {
        const bool branch_taken_0x692710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x692710) {
            ctx->pc = 0x69272Cu;
            goto label_69272c;
        }
    }
    ctx->pc = 0x692718u;
    // 0x692718: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69271c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69271Cu;
    {
        const bool branch_taken_0x69271c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69271Cu;
        // 0x692720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69271c) {
            ctx->pc = 0x692754u;
            goto label_692754;
        }
    }
    ctx->pc = 0x692724u;
    // 0x692724: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x692724u;
    {
        const bool branch_taken_0x692724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692724u;
        // 0x692728: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692724) {
            ctx->pc = 0x6927A8u;
            goto label_6927a8;
        }
    }
    ctx->pc = 0x69272Cu;
label_69272c:
    // 0x69272c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69272cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692730: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x692730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x692734: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x692734u;
    {
        const bool branch_taken_0x692734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x692734) {
            ctx->pc = 0x692738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x692734u;
            // 0x692738: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x692774u;
            goto label_692774;
        }
    }
    ctx->pc = 0x69273Cu;
    // 0x69273c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69273cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692740: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x692740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x692744: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x692744u;
    {
        const bool branch_taken_0x692744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692744u;
        // 0x692748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692744) {
            ctx->pc = 0x692798u;
            goto label_692798;
        }
    }
    ctx->pc = 0x69274Cu;
    // 0x69274c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x69274Cu;
    {
        const bool branch_taken_0x69274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69274Cu;
        // 0x692750: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69274c) {
            ctx->pc = 0x6927A8u;
            goto label_6927a8;
        }
    }
    ctx->pc = 0x692754u;
label_692754:
    // 0x692754: 0xc1a48b6  jal         func_6922D8
    ctx->pc = 0x692754u;
    SET_GPR_U32(ctx, 31, 0x69275Cu);
    ctx->pc = 0x6922D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6922D8u, 0x692754u, 0x69275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69275Cu;
label_69275c:
    // 0x69275c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69275Cu;
    {
        const bool branch_taken_0x69275c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69275Cu;
        // 0x692760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69275c) {
            ctx->pc = 0x6927A4u;
            goto label_6927a4;
        }
    }
    ctx->pc = 0x692764u;
label_692764:
    // 0x692764: 0xc1a48c0  jal         func_692300
    ctx->pc = 0x692764u;
    SET_GPR_U32(ctx, 31, 0x69276Cu);
    ctx->pc = 0x692300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692300u, 0x692764u, 0x69276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69276Cu;
label_69276c:
    // 0x69276c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x69276Cu;
    {
        const bool branch_taken_0x69276c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69276Cu;
        // 0x692770: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69276c) {
            ctx->pc = 0x6927A0u;
            goto label_6927a0;
        }
    }
    ctx->pc = 0x692774u;
label_692774:
    // 0x692774: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x692774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x692778: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x692778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69277c: 0xc1a492e  jal         func_6924B8
    ctx->pc = 0x69277Cu;
    SET_GPR_U32(ctx, 31, 0x692784u);
    ctx->pc = 0x692780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69277Cu;
    // 0x692780: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6924B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6924B8u, 0x69277Cu, 0x692784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692784u;
label_692784:
    // 0x692784: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x692784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x692788: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x692788u;
    SET_GPR_U32(ctx, 31, 0x692790u);
    ctx->pc = 0x69278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692788u;
    // 0x69278c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x692788u, 0x692790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692790u;
label_692790:
    // 0x692790: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x692790u;
    {
        const bool branch_taken_0x692790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692790u;
        // 0x692794: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692790) {
            ctx->pc = 0x6927A4u;
            goto label_6927a4;
        }
    }
    ctx->pc = 0x692798u;
label_692798:
    // 0x692798: 0x8f82b048  lw          $v0, -0x4FB8($gp)
    ctx->pc = 0x692798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946888)));
    // 0x69279c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x69279cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6927a0:
    // 0x6927a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6927a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6927a4:
    // 0x6927a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6927a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6927a8:
    // 0x6927a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6927a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6927ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6927ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6927B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6927ACu;
        // 0x6927b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6927ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6927B4u;
    // 0x6927b4: 0x0  nop
    ctx->pc = 0x6927b4u;
    // NOP
}
