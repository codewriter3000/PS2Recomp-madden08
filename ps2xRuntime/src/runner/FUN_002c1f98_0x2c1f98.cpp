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

// Function: FUN_002c1f98
// Address: 0x2c1f98 - 0x2c2028
void FUN_002c1f98_0x2c1f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1f98_0x2c1f98");
#endif

    switch (ctx->pc) {
        case 0x2c1fc0u: goto label_2c1fc0;
        case 0x2c1fdcu: goto label_2c1fdc;
        case 0x2c2008u: goto label_2c2008;
        default: break;
    }

    ctx->pc = 0x2c1f98u;

    // 0x2c1f98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c1f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c1f9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c1f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c1fa0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c1fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c1fa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c1fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1fa8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c1fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c1fac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c1facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1fb4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1fb8: 0xc098f90  jal         func_263E40
    ctx->pc = 0x2C1FB8u;
    SET_GPR_U32(ctx, 31, 0x2C1FC0u);
    ctx->pc = 0x2C1FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1FB8u;
    // 0x2c1fbc: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263E40u, 0x2C1FB8u, 0x2C1FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1FC0u;
label_2c1fc0:
    // 0x2c1fc0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2C1FC0u;
    {
        const bool branch_taken_0x2c1fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1fc0) {
            ctx->pc = 0x2C1FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1FC0u;
            // 0x2c1fc4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1FF4u;
            goto label_2c1ff4;
        }
    }
    ctx->pc = 0x2C1FC8u;
    // 0x2c1fc8: 0x92225373  lbu         $v0, 0x5373($s1)
    ctx->pc = 0x2c1fc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21363)));
    // 0x2c1fcc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C1FCCu;
    {
        const bool branch_taken_0x2c1fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1fcc) {
            ctx->pc = 0x2C1FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1FCCu;
            // 0x2c1fd0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1FF4u;
            goto label_2c1ff4;
        }
    }
    ctx->pc = 0x2C1FD4u;
    // 0x2c1fd4: 0xc099a96  jal         func_266A58
    ctx->pc = 0x2C1FD4u;
    SET_GPR_U32(ctx, 31, 0x2C1FDCu);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2C1FD4u, 0x2C1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1FDCu;
label_2c1fdc:
    // 0x2c1fdc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1FDCu;
    {
        const bool branch_taken_0x2c1fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1fdc) {
            ctx->pc = 0x2C1FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1FDCu;
            // 0x2c1fe0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1FF4u;
            goto label_2c1ff4;
        }
    }
    ctx->pc = 0x2C1FE4u;
    // 0x2c1fe4: 0x92225372  lbu         $v0, 0x5372($s1)
    ctx->pc = 0x2c1fe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21362)));
    // 0x2c1fe8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1FE8u;
    {
        const bool branch_taken_0x2c1fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1fe8) {
            ctx->pc = 0x2C1FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1FE8u;
            // 0x2c1fec: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2000u;
            goto label_2c2000;
        }
    }
    ctx->pc = 0x2C1FF0u;
    // 0x2c1ff0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c1ff4:
    // 0x2c1ff4: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x2c1ff4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x2c1ff8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C1FF8u;
    {
        const bool branch_taken_0x2c1ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1ff8) {
            ctx->pc = 0x2C1FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1FF8u;
            // 0x2c1ffc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2000u;
            goto label_2c2000;
        }
    }
    ctx->pc = 0x2C2000u;
label_2c2000:
    // 0x2c2000: 0xc0b07d8  jal         func_2C1F60
    ctx->pc = 0x2C2000u;
    SET_GPR_U32(ctx, 31, 0x2C2008u);
    ctx->pc = 0x2C2004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2000u;
    // 0x2c2004: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1F60u, 0x2C2000u, 0x2C2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2008u;
label_2c2008:
    // 0x2c2008: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x2c2008u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x2c200c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c200cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c2010: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2c2010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2014: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c2014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c2018: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c2018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c201c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2020: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2020u;
        // 0x2c2024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2028u;
}
