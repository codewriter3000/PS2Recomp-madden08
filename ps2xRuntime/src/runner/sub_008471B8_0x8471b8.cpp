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

// Function: sub_008471B8
// Address: 0x8471b8 - 0x847230
void sub_008471B8_0x8471b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008471B8_0x8471b8");
#endif

    switch (ctx->pc) {
        case 0x8471ccu: goto label_8471cc;
        default: break;
    }

    ctx->pc = 0x8471b8u;

    // 0x8471b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8471b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8471bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8471bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8471c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8471c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8471c4: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8471C4u;
    SET_GPR_U32(ctx, 31, 0x8471CCu);
    ctx->pc = 0x8471C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8471C4u;
    // 0x8471c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8471C4u, 0x8471CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8471CCu;
label_8471cc:
    // 0x8471cc: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8471ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8471d0: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x8471d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x8471d4: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x8471d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x8471d8: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x8471d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x8471dc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8471dcu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x8471e0: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x8471e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x8471e4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8471e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8471e8: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x8471e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x8471ec: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x8471ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x8471f0: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x8471f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x8471f4: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x8471f4u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x8471f8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8471f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x8471fc: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x8471fcu;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 16));
    // 0x847200: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x847200u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x847204: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x847204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x847208: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x847208u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x84720c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x84720Cu;
    {
        const bool branch_taken_0x84720c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x847210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84720Cu;
        // 0x847210: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84720c) {
            ctx->pc = 0x847220u;
            goto label_847220;
        }
    }
    ctx->pc = 0x847214u;
    // 0x847214: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x847214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x847218: 0x82092f6  j           func_824BD8
    ctx->pc = 0x847218u;
    ctx->pc = 0x84721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847218u;
    // 0x84721c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x847220u;
label_847220:
    // 0x847220: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x847220u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x847224: 0x3e00008  jr          $ra
    ctx->pc = 0x847224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x847228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847224u;
        // 0x847228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x847224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84722Cu;
    // 0x84722c: 0x0  nop
    ctx->pc = 0x84722cu;
    // NOP
}
