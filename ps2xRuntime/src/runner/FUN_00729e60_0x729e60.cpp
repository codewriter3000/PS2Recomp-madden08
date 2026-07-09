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

// Function: FUN_00729e60
// Address: 0x729e60 - 0x729ed8
void FUN_00729e60_0x729e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729e60_0x729e60");
#endif

    switch (ctx->pc) {
        case 0x729ebcu: goto label_729ebc;
        case 0x729eccu: goto label_729ecc;
        default: break;
    }

    ctx->pc = 0x729e60u;

    // 0x729e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x729e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x729e64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x729e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x729e68: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x729e68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x729e6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x729e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x729e70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x729e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729e74: 0xaf80ccd0  sw          $zero, -0x3330($gp)
    ctx->pc = 0x729e74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954192), GPR_U32(ctx, 0));
    // 0x729e78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x729e7c: 0xa0202ce8  sb          $zero, 0x2CE8($at)
    ctx->pc = 0x729e7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CE8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CE8u, _value); } while (0);
    // 0x729e80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729e80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x729e84: 0xa0202ce9  sb          $zero, 0x2CE9($at)
    ctx->pc = 0x729e84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912CE9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CE9u, _value); } while (0);
    // 0x729e88: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x729E88u;
    {
        const bool branch_taken_0x729e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x729E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E88u;
        // 0x729e8c: 0xa380557a  sb          $zero, 0x557A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21882), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729e88) {
            ctx->pc = 0x729E98u;
            goto label_729e98;
        }
    }
    ctx->pc = 0x729E90u;
    // 0x729e90: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x729e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x729e94: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x729e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_729e98:
    // 0x729e98: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x729E98u;
    {
        const bool branch_taken_0x729e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E98u;
        // 0x729e9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729e98) {
            ctx->pc = 0x729ED0u;
            goto label_729ed0;
        }
    }
    ctx->pc = 0x729EA0u;
    // 0x729ea0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x729ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x729ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x729ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729ea8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x729ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x729eac: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x729eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x729eb0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x729eb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729eb4: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x729EB4u;
    SET_GPR_U32(ctx, 31, 0x729EBCu);
    ctx->pc = 0x729EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729EB4u;
    // 0x729eb8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x729EB4u, 0x729EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729EBCu;
label_729ebc:
    // 0x729ebc: 0x3c040073  lui         $a0, 0x73
    ctx->pc = 0x729ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
    // 0x729ec0: 0xaf82ccd0  sw          $v0, -0x3330($gp)
    ctx->pc = 0x729ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954192), GPR_U32(ctx, 2));
    // 0x729ec4: 0xc1f73f0  jal         func_7DCFC0
    ctx->pc = 0x729EC4u;
    SET_GPR_U32(ctx, 31, 0x729ECCu);
    ctx->pc = 0x729EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729EC4u;
    // 0x729ec8: 0x24849de0  addiu       $a0, $a0, -0x6220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCFC0u, 0x729EC4u, 0x729ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729ECCu;
label_729ecc:
    // 0x729ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_729ed0:
    // 0x729ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x729ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729ED0u;
        // 0x729ed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729ED8u;
}
