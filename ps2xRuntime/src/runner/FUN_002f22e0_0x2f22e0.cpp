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

// Function: FUN_002f22e0
// Address: 0x2f22e0 - 0x2f2364
void FUN_002f22e0_0x2f22e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f22e0_0x2f22e0");
#endif

    switch (ctx->pc) {
        case 0x2f2330u: goto label_2f2330;
        default: break;
    }

    ctx->pc = 0x2f22e0u;

    // 0x2f22e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f22e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f22e4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f22e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f22e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f22e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2f22ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f22ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f22f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f22f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f22f4: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2f22f4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9743DCu));
    // 0x2f22f8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f22fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f22fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f2300: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2f2304: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2304u;
    {
        const bool branch_taken_0x2f2304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2304u;
        // 0x2f2308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2304) {
            ctx->pc = 0x2F2314u;
            goto label_2f2314;
        }
    }
    ctx->pc = 0x2F230Cu;
    // 0x2f230c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f230cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2f2310: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2310u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2314:
    // 0x2f2314: 0x50a0000f  beql        $a1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2F2314u;
    {
        const bool branch_taken_0x2f2314 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2314) {
            ctx->pc = 0x2F2318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2314u;
            // 0x2f2318: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2354u;
            goto label_2f2354;
        }
    }
    ctx->pc = 0x2F231Cu;
    // 0x2f231c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x2f231cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2f2320: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2F2320u;
    {
        const bool branch_taken_0x2f2320 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2320u;
        // 0x2f2324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2320) {
            ctx->pc = 0x2F2350u;
            goto label_2f2350;
        }
    }
    ctx->pc = 0x2F2328u;
    // 0x2f2328: 0xc0bc4f4  jal         func_2F13D0
    ctx->pc = 0x2F2328u;
    SET_GPR_U32(ctx, 31, 0x2F2330u);
    ctx->pc = 0x2F232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2328u;
    // 0x2f232c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F2328u, 0x2F2330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2330u;
label_2f2330:
    // 0x2f2330: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2f2330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2f2334: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2f2334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2338: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f2338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2f233c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f233cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2f2340: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f2340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2344: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x2f2344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x2f2348: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f234c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f234cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f2350:
    // 0x2f2350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f2350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2354:
    // 0x2f2354: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2f2354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f235c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F235Cu;
        // 0x2f2360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2364u;
}
