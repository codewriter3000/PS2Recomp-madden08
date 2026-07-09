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

// Function: FUN_0047e258
// Address: 0x47e258 - 0x47e2f8
void FUN_0047e258_0x47e258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047e258_0x47e258");
#endif

    switch (ctx->pc) {
        case 0x47e2e0u: goto label_47e2e0;
        case 0x47e2e8u: goto label_47e2e8;
        default: break;
    }

    ctx->pc = 0x47e258u;

    // 0x47e258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47e258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47e25c: 0x8f868378  lw          $a2, -0x7C88($gp)
    ctx->pc = 0x47e25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e260: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47e260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47e264: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47e264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47e268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47e26c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x47e26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x47e270: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47e270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47e274: 0x80c27d7c  lb          $v0, 0x7D7C($a2)
    ctx->pc = 0x47e274u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 32124)));
    // 0x47e278: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x47E278u;
    {
        const bool branch_taken_0x47e278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x47E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E278u;
        // 0x47e27c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e278) {
            ctx->pc = 0x47E2E8u;
            goto label_47e2e8;
        }
    }
    ctx->pc = 0x47E280u;
    // 0x47e280: 0x94c27d76  lhu         $v0, 0x7D76($a2)
    ctx->pc = 0x47e280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 32118)));
    // 0x47e284: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x47e284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x47e288: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x47e288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x47e28c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x47e28cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x47e290: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47E290u;
    {
        const bool branch_taken_0x47e290 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x47E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E290u;
        // 0x47e294: 0xa4c27d76  sh          $v0, 0x7D76($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 32118), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e290) {
            ctx->pc = 0x47E2A8u;
            goto label_47e2a8;
        }
    }
    ctx->pc = 0x47E298u;
    // 0x47e298: 0x94c27d74  lhu         $v0, 0x7D74($a2)
    ctx->pc = 0x47e298u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 32116)));
    // 0x47e29c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47e2a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47E2A0u;
    {
        const bool branch_taken_0x47e2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E2A0u;
        // 0x47e2a4: 0xa4c27d76  sh          $v0, 0x7D76($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 32118), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e2a0) {
            ctx->pc = 0x47E2B8u;
            goto label_47e2b8;
        }
    }
    ctx->pc = 0x47E2A8u;
label_47e2a8:
    // 0x47e2a8: 0x84c27d74  lh          $v0, 0x7D74($a2)
    ctx->pc = 0x47e2a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32116)));
    // 0x47e2ac: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x47e2acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47e2b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x47E2B0u;
    {
        const bool branch_taken_0x47e2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47e2b0) {
            ctx->pc = 0x47E2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E2B0u;
            // 0x47e2b4: 0xa4c07d76  sh          $zero, 0x7D76($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 32118), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E2B8u;
            goto label_47e2b8;
        }
    }
    ctx->pc = 0x47E2B8u;
label_47e2b8:
    // 0x47e2b8: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e2bc: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47e2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e2c0: 0x24060f8c  addiu       $a2, $zero, 0xF8C
    ctx->pc = 0x47e2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47e2c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47e2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e2c8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x47e2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x47e2cc: 0x84627d76  lh          $v0, 0x7D76($v1)
    ctx->pc = 0x47e2ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x47e2d0: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x47e2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47e2d4: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x47e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x47e2d8: 0xc11e6d4  jal         func_479B50
    ctx->pc = 0x47E2D8u;
    SET_GPR_U32(ctx, 31, 0x47E2E0u);
    ctx->pc = 0x47E2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E2D8u;
    // 0x47e2dc: 0x8c450f80  lw          $a1, 0xF80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B50u, 0x47E2D8u, 0x47E2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E2E0u;
label_47e2e0:
    // 0x47e2e0: 0xc11f6d8  jal         func_47DB60
    ctx->pc = 0x47E2E0u;
    SET_GPR_U32(ctx, 31, 0x47E2E8u);
    ctx->pc = 0x47E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E2E0u;
    // 0x47e2e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DB60u, 0x47E2E0u, 0x47E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E2E8u;
label_47e2e8:
    // 0x47e2e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47e2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47e2ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47e2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47e2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x47E2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E2F0u;
        // 0x47e2f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E2F8u;
}
