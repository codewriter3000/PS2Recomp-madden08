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

// Function: FUN_00458fa0
// Address: 0x458fa0 - 0x459008
void FUN_00458fa0_0x458fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458fa0_0x458fa0");
#endif

    switch (ctx->pc) {
        case 0x458fa0u: goto label_458fa0;
        case 0x458fa4u: goto label_458fa4;
        case 0x458fa8u: goto label_458fa8;
        case 0x458facu: goto label_458fac;
        case 0x458fb0u: goto label_458fb0;
        case 0x458fb4u: goto label_458fb4;
        case 0x458fb8u: goto label_458fb8;
        case 0x458fbcu: goto label_458fbc;
        case 0x458fc0u: goto label_458fc0;
        case 0x458fc4u: goto label_458fc4;
        case 0x458fc8u: goto label_458fc8;
        case 0x458fccu: goto label_458fcc;
        case 0x458fd0u: goto label_458fd0;
        case 0x458fd4u: goto label_458fd4;
        case 0x458fd8u: goto label_458fd8;
        case 0x458fdcu: goto label_458fdc;
        case 0x458fe0u: goto label_458fe0;
        case 0x458fe4u: goto label_458fe4;
        case 0x458fe8u: goto label_458fe8;
        case 0x458fecu: goto label_458fec;
        case 0x458ff0u: goto label_458ff0;
        case 0x458ff4u: goto label_458ff4;
        case 0x458ff8u: goto label_458ff8;
        case 0x458ffcu: goto label_458ffc;
        case 0x459000u: goto label_459000;
        case 0x459004u: goto label_459004;
        default: break;
    }

    ctx->pc = 0x458fa0u;

label_458fa0:
    // 0x458fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x458fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_458fa4:
    // 0x458fa4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x458fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_458fa8:
    // 0x458fa8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x458fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_458fac:
    // 0x458fac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x458facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458fb0:
    // 0x458fb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x458fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_458fb4:
    // 0x458fb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x458fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_458fb8:
    // 0x458fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458fbc:
    // 0x458fbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x458fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_458fc0:
    // 0x458fc0: 0xc0f713c  jal         func_3DC4F0
label_458fc4:
    if (ctx->pc == 0x458FC4u) {
        ctx->pc = 0x458FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458FC0u;
        // 0x458fc4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458FC8u;
        goto label_458fc8;
    }
    ctx->pc = 0x458FC0u;
    SET_GPR_U32(ctx, 31, 0x458FC8u);
    ctx->pc = 0x458FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458FC0u;
    // 0x458fc4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x458FC0u, 0x458FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458FC8u;
label_458fc8:
    // 0x458fc8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x458fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_458fcc:
    // 0x458fcc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x458fccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_458fd0:
    // 0x458fd0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x458fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_458fd4:
    // 0x458fd4: 0x40f809  jalr        $v0
label_458fd8:
    if (ctx->pc == 0x458FD8u) {
        ctx->pc = 0x458FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458FD4u;
        // 0x458fd8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458FDCu;
        goto label_458fdc;
    }
    ctx->pc = 0x458FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458FDCu);
        ctx->pc = 0x458FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458FD4u;
        // 0x458fd8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458FD4u, 0x458FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458FDCu;
label_458fdc:
    // 0x458fdc: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x458fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_458fe0:
    // 0x458fe0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x458fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458fe4:
    // 0x458fe4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x458fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_458fe8:
    // 0x458fe8: 0xc0f7584  jal         func_3DD610
label_458fec:
    if (ctx->pc == 0x458FECu) {
        ctx->pc = 0x458FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458FE8u;
        // 0x458fec: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458FF0u;
        goto label_458ff0;
    }
    ctx->pc = 0x458FE8u;
    SET_GPR_U32(ctx, 31, 0x458FF0u);
    ctx->pc = 0x458FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458FE8u;
    // 0x458fec: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x458FE8u, 0x458FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458FF0u;
label_458ff0:
    // 0x458ff0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458ff4:
    // 0x458ff4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458ff8:
    // 0x458ff8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x458ff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458ffc:
    // 0x458ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459000:
    // 0x459000: 0x3e00008  jr          $ra
label_459004:
    if (ctx->pc == 0x459004u) {
        ctx->pc = 0x459004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459000u;
        // 0x459004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459008u;
        goto label_fallthrough_0x459000;
    }
    ctx->pc = 0x459000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459000u;
        // 0x459004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x459000:
    ctx->pc = 0x459008u;
}
