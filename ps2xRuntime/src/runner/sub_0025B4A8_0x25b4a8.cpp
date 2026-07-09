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

// Function: sub_0025B4A8
// Address: 0x25b4a8 - 0x25b528
void sub_0025B4A8_0x25b4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B4A8_0x25b4a8");
#endif

    switch (ctx->pc) {
        case 0x25b4dcu: goto label_25b4dc;
        case 0x25b50cu: goto label_25b50c;
        default: break;
    }

    ctx->pc = 0x25b4a8u;

    // 0x25b4a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25b4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25b4ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25b4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25b4b0: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x25b4b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x25b4b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x25b4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25b4b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25b4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25b4bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25b4bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b4c0: 0x8e225010  lw          $v0, 0x5010($s1)
    ctx->pc = 0x25b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885010u));
    // 0x25b4c4: 0x26305010  addiu       $s0, $s1, 0x5010
    ctx->pc = 0x25b4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20496));
    // 0x25b4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b4cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B4CCu;
    {
        const bool branch_taken_0x25b4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4CCu;
        // 0x25b4d0: 0xaf92e7dc  sw          $s2, -0x1824($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961116), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b4cc) {
            ctx->pc = 0x25B4DCu;
            goto label_25b4dc;
        }
    }
    ctx->pc = 0x25B4D4u;
    // 0x25b4d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25B4D4u;
    SET_GPR_U32(ctx, 31, 0x25B4DCu);
    ctx->pc = 0x25B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B4D4u;
    // 0x25b4d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25B4D4u, 0x25B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B4DCu;
label_25b4dc:
    // 0x25b4dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25b4e0: 0xae205010  sw          $zero, 0x5010($s1)
    ctx->pc = 0x25b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20496), GPR_U32(ctx, 0));
    // 0x25b4e4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b4e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25b4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25b4ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25b4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b4f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x25b4f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b4f4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x25b4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x25b4f8: 0x24a561a0  addiu       $a1, $a1, 0x61A0
    ctx->pc = 0x25b4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24992));
    // 0x25b4fc: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x25b4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x25b500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25b500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B504u;
    SET_GPR_U32(ctx, 31, 0x25B50Cu);
    ctx->pc = 0x25B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B504u;
    // 0x25b508: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B504u, 0x25B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B50Cu;
label_25b50c:
    // 0x25b50c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25b50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b510: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25b510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b514: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25b514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b51c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B51Cu;
        // 0x25b520: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B524u;
    // 0x25b524: 0x0  nop
    ctx->pc = 0x25b524u;
    // NOP
}
