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

// Function: FUN_002ad1c0
// Address: 0x2ad1c0 - 0x2ad230
void FUN_002ad1c0_0x2ad1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ad1c0_0x2ad1c0");
#endif

    switch (ctx->pc) {
        case 0x2ad1e8u: goto label_2ad1e8;
        case 0x2ad21cu: goto label_2ad21c;
        default: break;
    }

    ctx->pc = 0x2ad1c0u;

    // 0x2ad1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ad1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ad1c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad1c8: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x2ad1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x2ad1cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ad1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ad1d0: 0x8e222968  lw          $v0, 0x2968($s1)
    ctx->pc = 0x2ad1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x942968u));
    // 0x2ad1d4: 0x26302968  addiu       $s0, $s1, 0x2968
    ctx->pc = 0x2ad1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 10600));
    // 0x2ad1d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD1D8u;
    {
        const bool branch_taken_0x2ad1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD1D8u;
        // 0x2ad1dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad1d8) {
            ctx->pc = 0x2AD1E8u;
            goto label_2ad1e8;
        }
    }
    ctx->pc = 0x2AD1E0u;
    // 0x2ad1e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AD1E0u;
    SET_GPR_U32(ctx, 31, 0x2AD1E8u);
    ctx->pc = 0x2AD1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD1E0u;
    // 0x2ad1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AD1E0u, 0x2AD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD1E8u;
label_2ad1e8:
    // 0x2ad1e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2ad1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2ad1ec: 0x9383014c  lbu         $v1, 0x14C($gp)
    ctx->pc = 0x2ad1ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 332)));
    // 0x2ad1f0: 0xae202968  sw          $zero, 0x2968($s1)
    ctx->pc = 0x2ad1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 10600), GPR_U32(ctx, 0));
    // 0x2ad1f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ad1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ad1f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2ad1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2ad1fc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2ad1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2ad200: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD200u;
    {
        const bool branch_taken_0x2ad200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD200u;
        // 0x2ad204: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad200) {
            ctx->pc = 0x2AD21Cu;
            goto label_2ad21c;
        }
    }
    ctx->pc = 0x2AD208u;
    // 0x2ad208: 0x3c055349  lui         $a1, 0x5349
    ctx->pc = 0x2ad208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21321 << 16));
    // 0x2ad20c: 0xa380014c  sb          $zero, 0x14C($gp)
    ctx->pc = 0x2ad20cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 332), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ad210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad214: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2AD214u;
    SET_GPR_U32(ctx, 31, 0x2AD21Cu);
    ctx->pc = 0x2AD218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD214u;
    // 0x2ad218: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2AD214u, 0x2AD21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD21Cu;
label_2ad21c:
    // 0x2ad21c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ad21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ad224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad228: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD228u;
        // 0x2ad22c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD230u;
}
