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

// Function: FUN_0069e1e0
// Address: 0x69e1e0 - 0x69e3a8
void FUN_0069e1e0_0x69e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e1e0_0x69e1e0");
#endif

    switch (ctx->pc) {
        case 0x69e238u: goto label_69e238;
        case 0x69e24cu: goto label_69e24c;
        case 0x69e26cu: goto label_69e26c;
        case 0x69e288u: goto label_69e288;
        case 0x69e2acu: goto label_69e2ac;
        case 0x69e2c8u: goto label_69e2c8;
        case 0x69e2d8u: goto label_69e2d8;
        case 0x69e2e0u: goto label_69e2e0;
        case 0x69e2e8u: goto label_69e2e8;
        case 0x69e2f0u: goto label_69e2f0;
        case 0x69e300u: goto label_69e300;
        case 0x69e308u: goto label_69e308;
        case 0x69e310u: goto label_69e310;
        case 0x69e318u: goto label_69e318;
        case 0x69e330u: goto label_69e330;
        case 0x69e368u: goto label_69e368;
        case 0x69e378u: goto label_69e378;
        default: break;
    }

    ctx->pc = 0x69e1e0u;

    // 0x69e1e0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69e1e4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69e1e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69e1e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69e1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69e1ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69e1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69e1f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x69e1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x69e1f4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69e1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69e1f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69e1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69e1fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69e1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e200: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x69e200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x69e204: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x69e204u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e208: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x69e208u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x69e20c: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x69E20Cu;
    {
        const bool branch_taken_0x69e20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E20Cu;
        // 0x69e210: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e20c) {
            ctx->pc = 0x69E380u;
            goto label_69e380;
        }
    }
    ctx->pc = 0x69E214u;
    // 0x69e214: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69e214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69e218: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69e218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69e21c: 0x244200b0  addiu       $v0, $v0, 0xB0
    ctx->pc = 0x69e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x69e220: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69e220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69e224: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69e224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69e228: 0x800008  jr          $a0
    ctx->pc = 0x69E228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69E230u: goto label_69e230;
            case 0x69E2A0u: goto label_69e2a0;
            case 0x69E2C0u: goto label_69e2c0;
            case 0x69E2D0u: goto label_69e2d0;
            case 0x69E2F8u: goto label_69e2f8;
            case 0x69E320u: goto label_69e320;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E228u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69E230u;
label_69e230:
    // 0x69e230: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x69E230u;
    SET_GPR_U32(ctx, 31, 0x69E238u);
    ctx->pc = 0x69E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E230u;
    // 0x69e234: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x69E230u, 0x69E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E238u;
label_69e238:
    // 0x69e238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69e238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69e23c: 0x54430052  bnel        $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x69E23Cu;
    {
        const bool branch_taken_0x69e23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69e23c) {
            ctx->pc = 0x69E240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E23Cu;
            // 0x69e240: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E244u;
    // 0x69e244: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x69E244u;
    SET_GPR_U32(ctx, 31, 0x69E24Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x69E244u, 0x69E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E24Cu;
label_69e24c:
    // 0x69e24c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x69E24Cu;
    {
        const bool branch_taken_0x69e24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E24Cu;
        // 0x69e250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e24c) {
            ctx->pc = 0x69E298u;
            goto label_69e298;
        }
    }
    ctx->pc = 0x69E254u;
    // 0x69e254: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69e254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69e258: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x69e258u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x69e25c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E25Cu;
    {
        const bool branch_taken_0x69e25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E25Cu;
        // 0x69e260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e25c) {
            ctx->pc = 0x69E274u;
            goto label_69e274;
        }
    }
    ctx->pc = 0x69E264u;
    // 0x69e264: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x69E264u;
    SET_GPR_U32(ctx, 31, 0x69E26Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x69E264u, 0x69E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E26Cu;
label_69e26c:
    // 0x69e26c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69E26Cu;
    {
        const bool branch_taken_0x69e26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E26Cu;
        // 0x69e270: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e26c) {
            ctx->pc = 0x69E278u;
            goto label_69e278;
        }
    }
    ctx->pc = 0x69E274u;
label_69e274:
    // 0x69e274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x69e274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_69e278:
    // 0x69e278: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x69E278u;
    {
        const bool branch_taken_0x69e278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69e278) {
            ctx->pc = 0x69E27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E278u;
            // 0x69e27c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E280u;
    // 0x69e280: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E280u;
    SET_GPR_U32(ctx, 31, 0x69E288u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E280u, 0x69E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E288u;
label_69e288:
    // 0x69e288: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x69e288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x69e28c: 0x5443003e  bnel        $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x69E28Cu;
    {
        const bool branch_taken_0x69e28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69e28c) {
            ctx->pc = 0x69E290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E28Cu;
            // 0x69e290: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E294u;
    // 0x69e294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69e294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69e298:
    // 0x69e298: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x69E298u;
    {
        const bool branch_taken_0x69e298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E298u;
        // 0x69e29c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e298) {
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E2A0u;
label_69e2a0:
    // 0x69e2a0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x69e2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e2a4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x69E2A4u;
    SET_GPR_U32(ctx, 31, 0x69E2ACu);
    ctx->pc = 0x69E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E2A4u;
    // 0x69e2a8: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x69E2A4u, 0x69E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E2ACu;
label_69e2ac:
    // 0x69e2ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x69e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e2b0: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x69E2B0u;
    {
        const bool branch_taken_0x69e2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E2B0u;
        // 0x69e2b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e2b0) {
            ctx->pc = 0x69E38Cu;
            goto label_69e38c;
        }
    }
    ctx->pc = 0x69E2B8u;
    // 0x69e2b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x69E2B8u;
    {
        const bool branch_taken_0x69e2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69e2b8) {
            ctx->pc = 0x69E310u;
            goto label_69e310;
        }
    }
    ctx->pc = 0x69E2C0u;
label_69e2c0:
    // 0x69e2c0: 0xc1a786c  jal         func_69E1B0
    ctx->pc = 0x69E2C0u;
    SET_GPR_U32(ctx, 31, 0x69E2C8u);
    ctx->pc = 0x69E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E1B0u, 0x69E2C0u, 0x69E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E2C8u;
label_69e2c8:
    // 0x69e2c8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x69E2C8u;
    {
        const bool branch_taken_0x69e2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E2C8u;
        // 0x69e2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e2c8) {
            ctx->pc = 0x69E38Cu;
            goto label_69e38c;
        }
    }
    ctx->pc = 0x69E2D0u;
label_69e2d0:
    // 0x69e2d0: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x69E2D0u;
    SET_GPR_U32(ctx, 31, 0x69E2D8u);
    ctx->pc = 0x69E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E2D0u;
    // 0x69e2d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x69E2D0u, 0x69E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E2D8u;
label_69e2d8:
    // 0x69e2d8: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x69E2D8u;
    SET_GPR_U32(ctx, 31, 0x69E2E0u);
    ctx->pc = 0x69E2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E2D8u;
    // 0x69e2dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69E2D8u, 0x69E2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E2E0u;
label_69e2e0:
    // 0x69e2e0: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E2E0u;
    SET_GPR_U32(ctx, 31, 0x69E2E8u);
    ctx->pc = 0x69E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E2E0u;
    // 0x69e2e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E2E0u, 0x69E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E2E8u;
label_69e2e8:
    // 0x69e2e8: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x69E2E8u;
    SET_GPR_U32(ctx, 31, 0x69E2F0u);
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x69E2E8u, 0x69E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E2F0u;
label_69e2f0:
    // 0x69e2f0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x69E2F0u;
    {
        const bool branch_taken_0x69e2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E2F0u;
        // 0x69e2f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e2f0) {
            ctx->pc = 0x69E38Cu;
            goto label_69e38c;
        }
    }
    ctx->pc = 0x69E2F8u;
label_69e2f8:
    // 0x69e2f8: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E2F8u;
    SET_GPR_U32(ctx, 31, 0x69E300u);
    ctx->pc = 0x69E2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E2F8u;
    // 0x69e2fc: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E2F8u, 0x69E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E300u;
label_69e300:
    // 0x69e300: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x69E300u;
    SET_GPR_U32(ctx, 31, 0x69E308u);
    ctx->pc = 0x69E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E300u;
    // 0x69e304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69E300u, 0x69E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E308u;
label_69e308:
    // 0x69e308: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x69E308u;
    SET_GPR_U32(ctx, 31, 0x69E310u);
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x69E308u, 0x69E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E310u;
label_69e310:
    // 0x69e310: 0xc1c25fc  jal         func_7097F0
    ctx->pc = 0x69E310u;
    SET_GPR_U32(ctx, 31, 0x69E318u);
    ctx->pc = 0x69E314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E310u;
    // 0x69e314: 0xa380b318  sb          $zero, -0x4CE8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947608), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F0u, 0x69E310u, 0x69E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E318u;
label_69e318:
    // 0x69e318: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x69E318u;
    {
        const bool branch_taken_0x69e318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E318u;
        // 0x69e31c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e318) {
            ctx->pc = 0x69E38Cu;
            goto label_69e38c;
        }
    }
    ctx->pc = 0x69E320u;
label_69e320:
    // 0x69e320: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x69e320u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x69e324: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69e324u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e328: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x69E328u;
    SET_GPR_U32(ctx, 31, 0x69E330u);
    ctx->pc = 0x69E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E328u;
    // 0x69e32c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x69E328u, 0x69E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E330u;
label_69e330:
    // 0x69e330: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69e330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e334: 0x4a20014  bltzl       $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x69E334u;
    {
        const bool branch_taken_0x69e334 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x69e334) {
            ctx->pc = 0x69E338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E334u;
            // 0x69e338: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E33Cu;
    // 0x69e33c: 0x5a000012  blezl       $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x69E33Cu;
    {
        const bool branch_taken_0x69e33c = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x69e33c) {
            ctx->pc = 0x69E340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E33Cu;
            // 0x69e340: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E344u;
    // 0x69e344: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E344u;
    {
        const bool branch_taken_0x69e344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E344u;
        // 0x69e348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e344) {
            ctx->pc = 0x69E35Cu;
            goto label_69e35c;
        }
    }
    ctx->pc = 0x69E34Cu;
    // 0x69e34c: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69E34Cu;
    {
        const bool branch_taken_0x69e34c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x69e34c) {
            ctx->pc = 0x69E370u;
            goto label_69e370;
        }
    }
    ctx->pc = 0x69E354u;
    // 0x69e354: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x69E354u;
    {
        const bool branch_taken_0x69e354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E354u;
        // 0x69e358: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e354) {
            ctx->pc = 0x69E38Cu;
            goto label_69e38c;
        }
    }
    ctx->pc = 0x69E35Cu;
label_69e35c:
    // 0x69e35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69e35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e360: 0xc1c21d2  jal         func_708748
    ctx->pc = 0x69E360u;
    SET_GPR_U32(ctx, 31, 0x69E368u);
    ctx->pc = 0x69E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E360u;
    // 0x69e364: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708748u, 0x69E360u, 0x69E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E368u;
label_69e368:
    // 0x69e368: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69E368u;
    {
        const bool branch_taken_0x69e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E368u;
        // 0x69e36c: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e368) {
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E370u;
label_69e370:
    // 0x69e370: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x69E370u;
    SET_GPR_U32(ctx, 31, 0x69E378u);
    ctx->pc = 0x69E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E370u;
    // 0x69e374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x69E370u, 0x69E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E378u;
label_69e378:
    // 0x69e378: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69E378u;
    {
        const bool branch_taken_0x69e378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E378u;
        // 0x69e37c: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e378) {
            ctx->pc = 0x69E388u;
            goto label_69e388;
        }
    }
    ctx->pc = 0x69E380u;
label_69e380:
    // 0x69e380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69E380u;
    {
        const bool branch_taken_0x69e380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E380u;
        // 0x69e384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e380) {
            ctx->pc = 0x69E38Cu;
            goto label_69e38c;
        }
    }
    ctx->pc = 0x69E388u;
label_69e388:
    // 0x69e388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69e388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69e38c:
    // 0x69e38c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69e38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69e390: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69e390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69e394: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x69e394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e398: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69e398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x69E3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E3A0u;
        // 0x69e3a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E3A8u;
}
