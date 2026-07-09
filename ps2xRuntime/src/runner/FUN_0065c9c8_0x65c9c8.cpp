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

// Function: FUN_0065c9c8
// Address: 0x65c9c8 - 0x65cacc
void FUN_0065c9c8_0x65c9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c9c8_0x65c9c8");
#endif

    switch (ctx->pc) {
        case 0x65ca14u: goto label_65ca14;
        case 0x65ca2cu: goto label_65ca2c;
        case 0x65ca40u: goto label_65ca40;
        case 0x65ca50u: goto label_65ca50;
        case 0x65ca64u: goto label_65ca64;
        case 0x65ca74u: goto label_65ca74;
        case 0x65ca88u: goto label_65ca88;
        case 0x65ca98u: goto label_65ca98;
        case 0x65caacu: goto label_65caac;
        default: break;
    }

    ctx->pc = 0x65c9c8u;

    // 0x65c9c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65c9cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c9d0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x65c9d4: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65c9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65c9d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x65c9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c9e0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65c9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65c9e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c9e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x65c9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x65c9ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c9f0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65c9f4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65c9f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65c9f8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c9f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c9fc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c9fcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65ca00: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65ca00u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65ca04: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65ca04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65ca08: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65ca08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65ca0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CA0Cu;
    SET_GPR_U32(ctx, 31, 0x65CA14u);
    ctx->pc = 0x65CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA0Cu;
    // 0x65ca10: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CA0Cu, 0x65CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA14u;
label_65ca14:
    // 0x65ca14: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ca14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ca18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65ca18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ca1c: 0x24a5be88  addiu       $a1, $a1, -0x4178
    ctx->pc = 0x65ca1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950536));
    // 0x65ca20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ca20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ca24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65CA24u;
    SET_GPR_U32(ctx, 31, 0x65CA2Cu);
    ctx->pc = 0x65CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA24u;
    // 0x65ca28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CA24u, 0x65CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA2Cu;
label_65ca2c:
    // 0x65ca2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65ca2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ca30: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x65CA30u;
    {
        const bool branch_taken_0x65ca30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA30u;
        // 0x65ca34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca30) {
            ctx->pc = 0x65CA90u;
            goto label_65ca90;
        }
    }
    ctx->pc = 0x65CA38u;
    // 0x65ca38: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x65CA38u;
    SET_GPR_U32(ctx, 31, 0x65CA40u);
    ctx->pc = 0x65CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA38u;
    // 0x65ca3c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x65CA38u, 0x65CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA40u;
label_65ca40:
    // 0x65ca40: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x65CA40u;
    {
        const bool branch_taken_0x65ca40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA40u;
        // 0x65ca44: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca40) {
            ctx->pc = 0x65CA6Cu;
            goto label_65ca6c;
        }
    }
    ctx->pc = 0x65CA48u;
    // 0x65ca48: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CA48u;
    SET_GPR_U32(ctx, 31, 0x65CA50u);
    ctx->pc = 0x65CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA48u;
    // 0x65ca4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CA48u, 0x65CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA50u;
label_65ca50:
    // 0x65ca50: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ca50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65ca54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ca54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ca58: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65ca58u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65ca5c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CA5Cu;
    SET_GPR_U32(ctx, 31, 0x65CA64u);
    ctx->pc = 0x65CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA5Cu;
    // 0x65ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CA5Cu, 0x65CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA64u;
label_65ca64:
    // 0x65ca64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x65CA64u;
    {
        const bool branch_taken_0x65ca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA64u;
        // 0x65ca68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca64) {
            ctx->pc = 0x65CAB0u;
            goto label_65cab0;
        }
    }
    ctx->pc = 0x65CA6Cu;
label_65ca6c:
    // 0x65ca6c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CA6Cu;
    SET_GPR_U32(ctx, 31, 0x65CA74u);
    ctx->pc = 0x65CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA6Cu;
    // 0x65ca70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CA6Cu, 0x65CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA74u;
label_65ca74:
    // 0x65ca74: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ca74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65ca78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ca7c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65ca7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65ca80: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CA80u;
    SET_GPR_U32(ctx, 31, 0x65CA88u);
    ctx->pc = 0x65CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA80u;
    // 0x65ca84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CA80u, 0x65CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA88u;
label_65ca88:
    // 0x65ca88: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65CA88u;
    {
        const bool branch_taken_0x65ca88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA88u;
        // 0x65ca8c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca88) {
            ctx->pc = 0x65CAB0u;
            goto label_65cab0;
        }
    }
    ctx->pc = 0x65CA90u;
label_65ca90:
    // 0x65ca90: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CA90u;
    SET_GPR_U32(ctx, 31, 0x65CA98u);
    ctx->pc = 0x65CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA90u;
    // 0x65ca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CA90u, 0x65CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA98u;
label_65ca98:
    // 0x65ca98: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ca98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65ca9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65caa0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65caa0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65caa4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CAA4u;
    SET_GPR_U32(ctx, 31, 0x65CAACu);
    ctx->pc = 0x65CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CAA4u;
    // 0x65caa8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CAA4u, 0x65CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CAACu;
label_65caac:
    // 0x65caac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65caacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65cab0:
    // 0x65cab0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65cab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65cab4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65cab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65cab8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65cab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65cabc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x65cabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65cac0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65cac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65cac4: 0x3e00008  jr          $ra
    ctx->pc = 0x65CAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CAC4u;
        // 0x65cac8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CACCu;
}
