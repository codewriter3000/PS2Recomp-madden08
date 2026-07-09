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

// Function: FUN_0065bd20
// Address: 0x65bd20 - 0x65bde8
void FUN_0065bd20_0x65bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065bd20_0x65bd20");
#endif

    switch (ctx->pc) {
        case 0x65bd68u: goto label_65bd68;
        case 0x65bd80u: goto label_65bd80;
        case 0x65bd94u: goto label_65bd94;
        case 0x65bda8u: goto label_65bda8;
        case 0x65bdb8u: goto label_65bdb8;
        case 0x65bdccu: goto label_65bdcc;
        default: break;
    }

    ctx->pc = 0x65bd20u;

    // 0x65bd20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65bd24: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65bd28: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65bd2c: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65bd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65bd30: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65bd34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65bd34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd38: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65bd3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65bd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd40: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65bd44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65bd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd48: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65bd48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65bd4c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65bd4cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65bd50: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65bd50u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65bd54: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65bd54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65bd58: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65bd58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65bd5c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65bd5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65bd60: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65BD60u;
    SET_GPR_U32(ctx, 31, 0x65BD68u);
    ctx->pc = 0x65BD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BD60u;
    // 0x65bd64: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BD60u, 0x65BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BD68u;
label_65bd68:
    // 0x65bd68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65bd68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65bd6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65bd6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd70: 0x24a5bae0  addiu       $a1, $a1, -0x4520
    ctx->pc = 0x65bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949600));
    // 0x65bd74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65bd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BD78u;
    SET_GPR_U32(ctx, 31, 0x65BD80u);
    ctx->pc = 0x65BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BD78u;
    // 0x65bd7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BD78u, 0x65BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BD80u;
label_65bd80:
    // 0x65bd80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65bd80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd84: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65BD84u;
    {
        const bool branch_taken_0x65bd84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65bd84) {
            ctx->pc = 0x65BDB0u;
            goto label_65bdb0;
        }
    }
    ctx->pc = 0x65BD8Cu;
    // 0x65bd8c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BD8Cu;
    SET_GPR_U32(ctx, 31, 0x65BD94u);
    ctx->pc = 0x65BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BD8Cu;
    // 0x65bd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BD8Cu, 0x65BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BD94u;
label_65bd94:
    // 0x65bd94: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65bd98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bd9c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65bda0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BDA0u;
    SET_GPR_U32(ctx, 31, 0x65BDA8u);
    ctx->pc = 0x65BDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BDA0u;
    // 0x65bda4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BDA0u, 0x65BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BDA8u;
label_65bda8:
    // 0x65bda8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65BDA8u;
    {
        const bool branch_taken_0x65bda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDA8u;
        // 0x65bdac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bda8) {
            ctx->pc = 0x65BDD0u;
            goto label_65bdd0;
        }
    }
    ctx->pc = 0x65BDB0u;
label_65bdb0:
    // 0x65bdb0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BDB0u;
    SET_GPR_U32(ctx, 31, 0x65BDB8u);
    ctx->pc = 0x65BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BDB0u;
    // 0x65bdb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BDB0u, 0x65BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BDB8u;
label_65bdb8:
    // 0x65bdb8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65bdbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bdc0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65bdc4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BDC4u;
    SET_GPR_U32(ctx, 31, 0x65BDCCu);
    ctx->pc = 0x65BDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BDC4u;
    // 0x65bdc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BDC4u, 0x65BDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BDCCu;
label_65bdcc:
    // 0x65bdcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65bdccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bdd0:
    // 0x65bdd0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65bdd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65bdd4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65bdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65bdd8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65bdd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65bddc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65bddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65bde0: 0x3e00008  jr          $ra
    ctx->pc = 0x65BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDE0u;
        // 0x65bde4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BDE8u;
}
