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

// Function: FUN_0037f980
// Address: 0x37f980 - 0x37fa00
void FUN_0037f980_0x37f980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f980_0x37f980");
#endif

    switch (ctx->pc) {
        case 0x37f980u: goto label_37f980;
        case 0x37f984u: goto label_37f984;
        case 0x37f988u: goto label_37f988;
        case 0x37f98cu: goto label_37f98c;
        case 0x37f990u: goto label_37f990;
        case 0x37f994u: goto label_37f994;
        case 0x37f998u: goto label_37f998;
        case 0x37f99cu: goto label_37f99c;
        case 0x37f9a0u: goto label_37f9a0;
        case 0x37f9a4u: goto label_37f9a4;
        case 0x37f9a8u: goto label_37f9a8;
        case 0x37f9acu: goto label_37f9ac;
        case 0x37f9b0u: goto label_37f9b0;
        case 0x37f9b4u: goto label_37f9b4;
        case 0x37f9b8u: goto label_37f9b8;
        case 0x37f9bcu: goto label_37f9bc;
        case 0x37f9c0u: goto label_37f9c0;
        case 0x37f9c4u: goto label_37f9c4;
        case 0x37f9c8u: goto label_37f9c8;
        case 0x37f9ccu: goto label_37f9cc;
        case 0x37f9d0u: goto label_37f9d0;
        case 0x37f9d4u: goto label_37f9d4;
        case 0x37f9d8u: goto label_37f9d8;
        case 0x37f9dcu: goto label_37f9dc;
        case 0x37f9e0u: goto label_37f9e0;
        case 0x37f9e4u: goto label_37f9e4;
        case 0x37f9e8u: goto label_37f9e8;
        case 0x37f9ecu: goto label_37f9ec;
        case 0x37f9f0u: goto label_37f9f0;
        case 0x37f9f4u: goto label_37f9f4;
        case 0x37f9f8u: goto label_37f9f8;
        case 0x37f9fcu: goto label_37f9fc;
        default: break;
    }

    ctx->pc = 0x37f980u;

label_37f980:
    // 0x37f980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37f980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37f984:
    // 0x37f984: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37f984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37f988:
    // 0x37f988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37f988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37f98c:
    // 0x37f98c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37f98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f990:
    // 0x37f990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f994:
    // 0x37f994: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37f994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f998:
    // 0x37f998: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x37f998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_37f99c:
    // 0x37f99c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x37f99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_37f9a0:
    // 0x37f9a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x37f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_37f9a4:
    // 0x37f9a4: 0xc11717c  jal         func_45C5F0
label_37f9a8:
    if (ctx->pc == 0x37F9A8u) {
        ctx->pc = 0x37F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F9A4u;
        // 0x37f9a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F9ACu;
        goto label_37f9ac;
    }
    ctx->pc = 0x37F9A4u;
    SET_GPR_U32(ctx, 31, 0x37F9ACu);
    ctx->pc = 0x37F9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F9A4u;
    // 0x37f9a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x37F9A4u, 0x37F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F9ACu;
label_37f9ac:
    // 0x37f9ac: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x37f9acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37f9b0:
    // 0x37f9b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37f9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f9b4:
    // 0x37f9b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f9b8:
    // 0x37f9b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f9bc:
    // 0x37f9bc: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x37f9bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_37f9c0:
    // 0x37f9c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x37f9c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f9c4:
    // 0x37f9c4: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x37f9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_37f9c8:
    // 0x37f9c8: 0x60f809  jalr        $v1
label_37f9cc:
    if (ctx->pc == 0x37F9CCu) {
        ctx->pc = 0x37F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F9C8u;
        // 0x37f9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F9D0u;
        goto label_37f9d0;
    }
    ctx->pc = 0x37F9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F9D0u);
        ctx->pc = 0x37F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F9C8u;
        // 0x37f9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F9C8u, 0x37F9D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F9D0u;
label_37f9d0:
    // 0x37f9d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f9d4:
    // 0x37f9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f9d8:
    // 0x37f9d8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x37f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_37f9dc:
    // 0x37f9dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37f9dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37f9e0:
    // 0x37f9e0: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x37f9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_37f9e4:
    // 0x37f9e4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x37f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f9e8:
    // 0x37f9e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37f9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f9ec:
    // 0x37f9ec: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x37f9ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_37f9f0:
    // 0x37f9f0: 0xa220ffff  sb          $zero, -0x1($s1)
    ctx->pc = 0x37f9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_37f9f4:
    // 0x37f9f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37f9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f9f8:
    // 0x37f9f8: 0x3e00008  jr          $ra
label_37f9fc:
    if (ctx->pc == 0x37F9FCu) {
        ctx->pc = 0x37F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F9F8u;
        // 0x37f9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FA00u;
        goto label_fallthrough_0x37f9f8;
    }
    ctx->pc = 0x37F9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F9F8u;
        // 0x37f9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f9f8:
    ctx->pc = 0x37FA00u;
}
