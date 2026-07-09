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

// Function: sub_00236D78
// Address: 0x236d78 - 0x236e08
void sub_00236D78_0x236d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236D78_0x236d78");
#endif

    switch (ctx->pc) {
        case 0x236dbcu: goto label_236dbc;
        case 0x236dd4u: goto label_236dd4;
        case 0x236df0u: goto label_236df0;
        default: break;
    }

    ctx->pc = 0x236d78u;

    // 0x236d78: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x236d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x236d7c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x236d7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x236d80: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x236d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x236d84: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x236d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x236d88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x236d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x236d8c: 0x24630578  addiu       $v1, $v1, 0x578
    ctx->pc = 0x236d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1400));
    // 0x236d90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x236d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x236d94: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x236d94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x236d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x236d9c: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x236d9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x236da0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x236da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x236da4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x236da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236da8: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x236da8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x236dac: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x236dacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x236db0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x236db0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236db4: 0xc11beae  jal         func_46FAB8
    ctx->pc = 0x236DB4u;
    SET_GPR_U32(ctx, 31, 0x236DBCu);
    ctx->pc = 0x236DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DB4u;
    // 0x236db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FAB8u, 0x236DB4u, 0x236DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DBCu;
label_236dbc:
    // 0x236dbc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x236dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236dc0: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x236dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x236dc4: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x236DC4u;
    {
        const bool branch_taken_0x236dc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x236DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236DC4u;
        // 0x236dc8: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236dc4) {
            ctx->pc = 0x236DF0u;
            goto label_236df0;
        }
    }
    ctx->pc = 0x236DCCu;
    // 0x236dcc: 0xc11c3c6  jal         func_470F18
    ctx->pc = 0x236DCCu;
    SET_GPR_U32(ctx, 31, 0x236DD4u);
    ctx->pc = 0x236DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DCCu;
    // 0x236dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470F18u, 0x236DCCu, 0x236DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DD4u;
label_236dd4:
    // 0x236dd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x236dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236dd8: 0x56220006  bnel        $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x236DD8u;
    {
        const bool branch_taken_0x236dd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x236dd8) {
            ctx->pc = 0x236DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236DD8u;
            // 0x236ddc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236DF4u;
            goto label_236df4;
        }
    }
    ctx->pc = 0x236DE0u;
    // 0x236de0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x236de0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x236de4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236de8: 0xc11c3a6  jal         func_470E98
    ctx->pc = 0x236DE8u;
    SET_GPR_U32(ctx, 31, 0x236DF0u);
    ctx->pc = 0x236DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236DE8u;
    // 0x236dec: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470E98u, 0x236DE8u, 0x236DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236DF0u;
label_236df0:
    // 0x236df0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x236df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_236df4:
    // 0x236df4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x236df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236df8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x236df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x236DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236DFCu;
        // 0x236e00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236E04u;
    // 0x236e04: 0x0  nop
    ctx->pc = 0x236e04u;
    // NOP
}
