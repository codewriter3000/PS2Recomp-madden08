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

// Function: sub_005C06E8
// Address: 0x5c06e8 - 0x5c07a0
void sub_005C06E8_0x5c06e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C06E8_0x5c06e8");
#endif

    switch (ctx->pc) {
        case 0x5c0728u: goto label_5c0728;
        case 0x5c0730u: goto label_5c0730;
        case 0x5c073cu: goto label_5c073c;
        case 0x5c0754u: goto label_5c0754;
        default: break;
    }

    ctx->pc = 0x5c06e8u;

    // 0x5c06e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c06e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c06ec: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c06ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c06f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c06f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c06f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c06f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c06f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c06f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c06fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c06fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c0700: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5c0700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5c0704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0708: 0x9062002a  lbu         $v0, 0x2A($v1)
    ctx->pc = 0x5c0708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x5c070c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5C070Cu;
    {
        const bool branch_taken_0x5c070c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C070Cu;
        // 0x5c0710: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c070c) {
            ctx->pc = 0x5C077Cu;
            goto label_5c077c;
        }
    }
    ctx->pc = 0x5C0714u;
    // 0x5c0714: 0x3c12fff7  lui         $s2, 0xFFF7
    ctx->pc = 0x5c0714u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65527 << 16));
    // 0x5c0718: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c0718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c071c: 0x3c140008  lui         $s4, 0x8
    ctx->pc = 0x5c071cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)8 << 16));
    // 0x5c0720: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5c0720u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x5c0724: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c0724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5c0728:
    // 0x5c0728: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C0728u;
    SET_GPR_U32(ctx, 31, 0x5C0730u);
    ctx->pc = 0x5C072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0728u;
    // 0x5c072c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C0728u, 0x5C0730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0730u;
label_5c0730:
    // 0x5c0730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c0730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0734: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x5C0734u;
    SET_GPR_U32(ctx, 31, 0x5C073Cu);
    ctx->pc = 0x5C0738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0734u;
    // 0x5c0738: 0x96040b1e  lhu         $a0, 0xB1E($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x5C0734u, 0x5C073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C073Cu;
label_5c073c:
    // 0x5c073c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C073Cu;
    {
        const bool branch_taken_0x5c073c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C073Cu;
        // 0x5c0740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c073c) {
            ctx->pc = 0x5C075Cu;
            goto label_5c075c;
        }
    }
    ctx->pc = 0x5C0744u;
    // 0x5c0744: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5c0744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c0748: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x5c0748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x5c074c: 0xc16fe92  jal         func_5BFA48
    ctx->pc = 0x5C074Cu;
    SET_GPR_U32(ctx, 31, 0x5C0754u);
    ctx->pc = 0x5C0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C074Cu;
    // 0x5c0750: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BFA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BFA48u, 0x5C074Cu, 0x5C0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0754u;
label_5c0754:
    // 0x5c0754: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0754u;
    {
        const bool branch_taken_0x5c0754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0754u;
        // 0x5c0758: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0754) {
            ctx->pc = 0x5C076Cu;
            goto label_5c076c;
        }
    }
    ctx->pc = 0x5C075Cu;
label_5c075c:
    // 0x5c075c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5c075cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c0760: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5c0760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x5c0764: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5c0764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5c0768: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c0768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c076c:
    // 0x5c076c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5c076cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c0770: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5c0770u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c0774: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5C0774u;
    {
        const bool branch_taken_0x5c0774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0774u;
        // 0x5c0778: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0774) {
            ctx->pc = 0x5C0728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c0728;
        }
    }
    ctx->pc = 0x5C077Cu;
label_5c077c:
    // 0x5c077c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c077cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c0780: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c0780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c0784: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c0784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c0788: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c0788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c078c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5c078cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0794: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0794u;
        // 0x5c0798: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C079Cu;
    // 0x5c079c: 0x0  nop
    ctx->pc = 0x5c079cu;
    // NOP
}
