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

// Function: sub_00650C30
// Address: 0x650c30 - 0x650d18
void sub_00650C30_0x650c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00650C30_0x650c30");
#endif

    switch (ctx->pc) {
        case 0x650cdcu: goto label_650cdc;
        case 0x650cfcu: goto label_650cfc;
        default: break;
    }

    ctx->pc = 0x650c30u;

    // 0x650c30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x650c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x650c34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x650c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x650c38: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x650c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x650c3c: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x650c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x650c40: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x650c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x650c44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x650c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650c48: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x650c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x650c4c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x650c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650c50: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x650c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x650c54: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x650c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x650c58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x650c58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650c5c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x650c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x650c60: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x650c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x650c64: 0x27a9008c  addiu       $t1, $sp, 0x8C
    ctx->pc = 0x650c64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x650c68: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x650c68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x650c6c: 0x27ab0094  addiu       $t3, $sp, 0x94
    ctx->pc = 0x650c6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x650c70: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x650c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x650c74: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x650c74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x650c78: 0x27ad009c  addiu       $t5, $sp, 0x9C
    ctx->pc = 0x650c78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x650c7c: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x650c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x650c80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x650c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x650c84: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x650c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x650c88: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x650c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x650c8c: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x650c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x650c90: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x650c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x650c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650c98: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x650c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x650c9c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x650c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x650ca0: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x650ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x650ca4: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x650ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x650ca8: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x650ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x650cac: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x650cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x650cb0: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x650cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x650cb4: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x650cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x650cb8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x650cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x650cbc: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x650cbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x650cc0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x650cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x650cc4: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x650cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x650cc8: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x650cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x650ccc: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x650cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x650cd0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x650cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x650cd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x650CD4u;
    SET_GPR_U32(ctx, 31, 0x650CDCu);
    ctx->pc = 0x650CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650CD4u;
    // 0x650cd8: 0x27ab0074  addiu       $t3, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650CD4u, 0x650CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650CDCu;
label_650cdc:
    // 0x650cdc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x650CDCu;
    {
        const bool branch_taken_0x650cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x650cdc) {
            ctx->pc = 0x650CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x650CDCu;
            // 0x650ce0: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x650D00u;
            goto label_650d00;
        }
    }
    ctx->pc = 0x650CE4u;
    // 0x650ce4: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x650ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x650ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x650ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650cec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x650cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650cf0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x650cf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650cf4: 0xc194296  jal         func_650A58
    ctx->pc = 0x650CF4u;
    SET_GPR_U32(ctx, 31, 0x650CFCu);
    ctx->pc = 0x650CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650CF4u;
    // 0x650cf8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x650A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650A58u, 0x650CF4u, 0x650CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650CFCu;
label_650cfc:
    // 0x650cfc: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x650cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_650d00:
    // 0x650d00: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x650d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x650d04: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x650d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x650d08: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x650d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x650d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x650D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x650D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650D0Cu;
        // 0x650d10: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x650D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x650D14u;
    // 0x650d14: 0x0  nop
    ctx->pc = 0x650d14u;
    // NOP
}
