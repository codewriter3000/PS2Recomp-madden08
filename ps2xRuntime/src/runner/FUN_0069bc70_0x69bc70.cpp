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

// Function: FUN_0069bc70
// Address: 0x69bc70 - 0x69bd10
void FUN_0069bc70_0x69bc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069bc70_0x69bc70");
#endif

    switch (ctx->pc) {
        case 0x69bcc0u: goto label_69bcc0;
        case 0x69bcd0u: goto label_69bcd0;
        case 0x69bce0u: goto label_69bce0;
        default: break;
    }

    ctx->pc = 0x69bc70u;

    // 0x69bc70: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x69bc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x69bc74: 0x8f88b264  lw          $t0, -0x4D9C($gp)
    ctx->pc = 0x69bc74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69bc78: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x69bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x69bc7c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x69bc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x69bc80: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x69bc80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc84: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x69bc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x69bc88: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x69bc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x69bc8c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x69bc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x69bc90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69bc90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc94: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x69bc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x69bc98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x69bc98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bc9c: 0x8f89b260  lw          $t1, -0x4DA0($gp)
    ctx->pc = 0x69bc9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947424)));
    // 0x69bca0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x69bca0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bca4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bca8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x69bca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x69bcac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x69bcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bcb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69bcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bcb4: 0x24a5f8c8  addiu       $a1, $a1, -0x738
    ctx->pc = 0x69bcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965448));
    // 0x69bcb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69BCB8u;
    SET_GPR_U32(ctx, 31, 0x69BCC0u);
    ctx->pc = 0x69BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BCB8u;
    // 0x69bcbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69BCB8u, 0x69BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BCC0u;
label_69bcc0:
    // 0x69bcc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x69bcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bcc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69bcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bcc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69BCC8u;
    SET_GPR_U32(ctx, 31, 0x69BCD0u);
    ctx->pc = 0x69BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BCC8u;
    // 0x69bccc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69BCC8u, 0x69BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BCD0u;
label_69bcd0:
    // 0x69bcd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69bcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bcd4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x69bcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bcd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69BCD8u;
    SET_GPR_U32(ctx, 31, 0x69BCE0u);
    ctx->pc = 0x69BCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BCD8u;
    // 0x69bcdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69BCD8u, 0x69BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BCE0u;
label_69bce0:
    // 0x69bce0: 0x82640000  lb          $a0, 0x0($s3)
    ctx->pc = 0x69bce0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69bce4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69bce8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69bcec: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x69bcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x69bcf0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x69bcf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x69bcf4: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x69bcf4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x69bcf8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x69bcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69bcfc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x69bcfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69bd00: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x69bd00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69bd04: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x69bd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69bd08: 0x3e00008  jr          $ra
    ctx->pc = 0x69BD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BD08u;
        // 0x69bd0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BD10u;
}
