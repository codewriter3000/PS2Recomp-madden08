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

// Function: FUN_007abd70
// Address: 0x7abd70 - 0x7abe08
void FUN_007abd70_0x7abd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007abd70_0x7abd70");
#endif

    switch (ctx->pc) {
        case 0x7abd70u: goto label_7abd70;
        case 0x7abd74u: goto label_7abd74;
        case 0x7abd78u: goto label_7abd78;
        case 0x7abd7cu: goto label_7abd7c;
        case 0x7abd80u: goto label_7abd80;
        case 0x7abd84u: goto label_7abd84;
        case 0x7abd88u: goto label_7abd88;
        case 0x7abd8cu: goto label_7abd8c;
        case 0x7abd90u: goto label_7abd90;
        case 0x7abd94u: goto label_7abd94;
        case 0x7abd98u: goto label_7abd98;
        case 0x7abd9cu: goto label_7abd9c;
        case 0x7abda0u: goto label_7abda0;
        case 0x7abda4u: goto label_7abda4;
        case 0x7abda8u: goto label_7abda8;
        case 0x7abdacu: goto label_7abdac;
        case 0x7abdb0u: goto label_7abdb0;
        case 0x7abdb4u: goto label_7abdb4;
        case 0x7abdb8u: goto label_7abdb8;
        case 0x7abdbcu: goto label_7abdbc;
        case 0x7abdc0u: goto label_7abdc0;
        case 0x7abdc4u: goto label_7abdc4;
        case 0x7abdc8u: goto label_7abdc8;
        case 0x7abdccu: goto label_7abdcc;
        case 0x7abdd0u: goto label_7abdd0;
        case 0x7abdd4u: goto label_7abdd4;
        case 0x7abdd8u: goto label_7abdd8;
        case 0x7abddcu: goto label_7abddc;
        case 0x7abde0u: goto label_7abde0;
        case 0x7abde4u: goto label_7abde4;
        case 0x7abde8u: goto label_7abde8;
        case 0x7abdecu: goto label_7abdec;
        case 0x7abdf0u: goto label_7abdf0;
        case 0x7abdf4u: goto label_7abdf4;
        case 0x7abdf8u: goto label_7abdf8;
        case 0x7abdfcu: goto label_7abdfc;
        case 0x7abe00u: goto label_7abe00;
        case 0x7abe04u: goto label_7abe04;
        default: break;
    }

    ctx->pc = 0x7abd70u;

label_7abd70:
    // 0x7abd70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7abd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7abd74:
    // 0x7abd74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7abd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7abd78:
    // 0x7abd78: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7abd78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7abd7c:
    // 0x7abd7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7abd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7abd80:
    // 0x7abd80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7abd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7abd84:
    // 0x7abd84: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7abd84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7abd88:
    // 0x7abd88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7abd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7abd8c:
    // 0x7abd8c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x7abd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7abd90:
    // 0x7abd90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7abd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7abd94:
    // 0x7abd94: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7abd94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7abd98:
    // 0x7abd98: 0x3155ffff  andi        $s5, $t2, 0xFFFF
    ctx->pc = 0x7abd98u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
label_7abd9c:
    // 0x7abd9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7abd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7abda0:
    // 0x7abda0: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x7abda0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_7abda4:
    // 0x7abda4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7abda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7abda8:
    // 0x7abda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7abda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7abdac:
    // 0x7abdac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7abdacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7abdb0:
    // 0x7abdb0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7abdb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7abdb4:
    // 0x7abdb4: 0xc1eaf02  jal         func_7ABC08
label_7abdb8:
    if (ctx->pc == 0x7ABDB8u) {
        ctx->pc = 0x7ABDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABDB4u;
        // 0x7abdb8: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ABDBCu;
        goto label_7abdbc;
    }
    ctx->pc = 0x7ABDB4u;
    SET_GPR_U32(ctx, 31, 0x7ABDBCu);
    ctx->pc = 0x7ABDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABDB4u;
    // 0x7abdb8: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABC08u, 0x7ABDB4u, 0x7ABDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABDBCu;
label_7abdbc:
    // 0x7abdbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7abdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7abdc0:
    // 0x7abdc0: 0x96480002  lhu         $t0, 0x2($s2)
    ctx->pc = 0x7abdc0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_7abdc4:
    // 0x7abdc4: 0x8f8258cc  lw          $v0, 0x58CC($gp)
    ctx->pc = 0x7abdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22732)));
label_7abdc8:
    // 0x7abdc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7abdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7abdcc:
    // 0x7abdcc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7abdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7abdd0:
    // 0x7abdd0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7abdd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7abdd4:
    // 0x7abdd4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7abdd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7abdd8:
    // 0x7abdd8: 0x40f809  jalr        $v0
label_7abddc:
    if (ctx->pc == 0x7ABDDCu) {
        ctx->pc = 0x7ABDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABDD8u;
        // 0x7abddc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ABDE0u;
        goto label_7abde0;
    }
    ctx->pc = 0x7ABDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7ABDE0u);
        ctx->pc = 0x7ABDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABDD8u;
        // 0x7abddc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABDD8u, 0x7ABDE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7ABDE0u;
label_7abde0:
    // 0x7abde0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7abde0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7abde4:
    // 0x7abde4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7abde4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7abde8:
    // 0x7abde8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7abde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7abdec:
    // 0x7abdec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7abdecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7abdf0:
    // 0x7abdf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7abdf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7abdf4:
    // 0x7abdf4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7abdf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7abdf8:
    // 0x7abdf8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7abdf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7abdfc:
    // 0x7abdfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7abdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7abe00:
    // 0x7abe00: 0x3e00008  jr          $ra
label_7abe04:
    if (ctx->pc == 0x7ABE04u) {
        ctx->pc = 0x7ABE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABE00u;
        // 0x7abe04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7ABE08u;
        goto label_fallthrough_0x7abe00;
    }
    ctx->pc = 0x7ABE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABE00u;
        // 0x7abe04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7abe00:
    ctx->pc = 0x7ABE08u;
}
