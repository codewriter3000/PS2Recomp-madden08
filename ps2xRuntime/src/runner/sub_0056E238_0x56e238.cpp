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

// Function: sub_0056E238
// Address: 0x56e238 - 0x56e358
void sub_0056E238_0x56e238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056E238_0x56e238");
#endif

    switch (ctx->pc) {
        case 0x56e254u: goto label_56e254;
        case 0x56e25cu: goto label_56e25c;
        case 0x56e2a8u: goto label_56e2a8;
        case 0x56e2c0u: goto label_56e2c0;
        case 0x56e2d0u: goto label_56e2d0;
        case 0x56e2ecu: goto label_56e2ec;
        case 0x56e2f4u: goto label_56e2f4;
        case 0x56e310u: goto label_56e310;
        case 0x56e318u: goto label_56e318;
        case 0x56e32cu: goto label_56e32c;
        case 0x56e334u: goto label_56e334;
        case 0x56e33cu: goto label_56e33c;
        default: break;
    }

    ctx->pc = 0x56e238u;

    // 0x56e238: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56e238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56e23c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56e23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56e240: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56e240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56e244: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56e244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56e248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56e248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56e24c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56E24Cu;
    SET_GPR_U32(ctx, 31, 0x56E254u);
    ctx->pc = 0x56E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E24Cu;
    // 0x56e250: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56E24Cu, 0x56E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E254u;
label_56e254:
    // 0x56e254: 0xc187750  jal         func_61DD40
    ctx->pc = 0x56E254u;
    SET_GPR_U32(ctx, 31, 0x56E25Cu);
    ctx->pc = 0x56E258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E254u;
    // 0x56e258: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x56E254u, 0x56E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E25Cu;
label_56e25c:
    // 0x56e25c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x56e25cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e260: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x56e260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x56e264: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56E264u;
    {
        const bool branch_taken_0x56e264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E264u;
        // 0x56e268: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e264) {
            ctx->pc = 0x56E29Cu;
            goto label_56e29c;
        }
    }
    ctx->pc = 0x56E26Cu;
    // 0x56e26c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56e270: 0x24426b50  addiu       $v0, $v0, 0x6B50
    ctx->pc = 0x56e270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27472));
    // 0x56e274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56e278: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56e278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56e27c: 0x800008  jr          $a0
    ctx->pc = 0x56E27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56E284u: goto label_56e284;
            case 0x56E28Cu: goto label_56e28c;
            case 0x56E294u: goto label_56e294;
            case 0x56E29Cu: goto label_56e29c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E27Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56E284u;
label_56e284:
    // 0x56e284: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x56E284u;
    {
        const bool branch_taken_0x56e284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E284u;
        // 0x56e288: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e284) {
            ctx->pc = 0x56E2ECu;
            goto label_56e2ec;
        }
    }
    ctx->pc = 0x56E28Cu;
label_56e28c:
    // 0x56e28c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x56E28Cu;
    {
        const bool branch_taken_0x56e28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E28Cu;
        // 0x56e290: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e28c) {
            ctx->pc = 0x56E2ECu;
            goto label_56e2ec;
        }
    }
    ctx->pc = 0x56E294u;
label_56e294:
    // 0x56e294: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x56E294u;
    {
        const bool branch_taken_0x56e294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E294u;
        // 0x56e298: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e294) {
            ctx->pc = 0x56E2ECu;
            goto label_56e2ec;
        }
    }
    ctx->pc = 0x56E29Cu;
label_56e29c:
    // 0x56e29c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56e29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e2a0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56E2A0u;
    SET_GPR_U32(ctx, 31, 0x56E2A8u);
    ctx->pc = 0x56E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E2A0u;
    // 0x56e2a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56E2A0u, 0x56E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E2A8u;
label_56e2a8:
    // 0x56e2a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56e2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e2ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56e2b0: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x56E2B0u;
    {
        const bool branch_taken_0x56e2b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x56e2b0) {
            ctx->pc = 0x56E2ECu;
            goto label_56e2ec;
        }
    }
    ctx->pc = 0x56E2B8u;
    // 0x56e2b8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56E2B8u;
    SET_GPR_U32(ctx, 31, 0x56E2C0u);
    ctx->pc = 0x56E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E2B8u;
    // 0x56e2bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56E2B8u, 0x56E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E2C0u;
label_56e2c0:
    // 0x56e2c0: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x56E2C0u;
    {
        const bool branch_taken_0x56e2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x56E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E2C0u;
        // 0x56e2c4: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e2c0) {
            ctx->pc = 0x56E2ECu;
            goto label_56e2ec;
        }
    }
    ctx->pc = 0x56E2C8u;
    // 0x56e2c8: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x56E2C8u;
    SET_GPR_U32(ctx, 31, 0x56E2D0u);
    ctx->pc = 0x56E2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E2C8u;
    // 0x56e2cc: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x56E2C8u, 0x56E2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E2D0u;
label_56e2d0:
    // 0x56e2d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56E2D0u;
    {
        const bool branch_taken_0x56e2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E2D0u;
        // 0x56e2d4: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e2d0) {
            ctx->pc = 0x56E2ECu;
            goto label_56e2ec;
        }
    }
    ctx->pc = 0x56E2D8u;
    // 0x56e2d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56e2dc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x56e2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x56e2e0: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x56e2e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x56e2e4: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x56E2E4u;
    SET_GPR_U32(ctx, 31, 0x56E2ECu);
    ctx->pc = 0x56E2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E2E4u;
    // 0x56e2e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x56E2E4u, 0x56E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E2ECu;
label_56e2ec:
    // 0x56e2ec: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x56E2ECu;
    SET_GPR_U32(ctx, 31, 0x56E2F4u);
    ctx->pc = 0x56E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E2ECu;
    // 0x56e2f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x56E2ECu, 0x56E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E2F4u;
label_56e2f4:
    // 0x56e2f4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56e2f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E2F8u;
    {
        const bool branch_taken_0x56e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E2F8u;
        // 0x56e2fc: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e2f8) {
            ctx->pc = 0x56E308u;
            goto label_56e308;
        }
    }
    ctx->pc = 0x56E300u;
    // 0x56e300: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x56E300u;
    {
        const bool branch_taken_0x56e300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E300u;
        // 0x56e304: 0xac510168  sw          $s1, 0x168($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e300) {
            ctx->pc = 0x56E33Cu;
            goto label_56e33c;
        }
    }
    ctx->pc = 0x56E308u;
label_56e308:
    // 0x56e308: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x56E308u;
    SET_GPR_U32(ctx, 31, 0x56E310u);
    ctx->pc = 0x56E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E308u;
    // 0x56e30c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x56E308u, 0x56E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E310u;
label_56e310:
    // 0x56e310: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x56E310u;
    SET_GPR_U32(ctx, 31, 0x56E318u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x56E310u, 0x56E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E318u;
label_56e318:
    // 0x56e318: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x56e318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56e31c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x56E31Cu;
    {
        const bool branch_taken_0x56e31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E31Cu;
        // 0x56e320: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e31c) {
            ctx->pc = 0x56E340u;
            goto label_56e340;
        }
    }
    ctx->pc = 0x56E324u;
    // 0x56e324: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x56E324u;
    SET_GPR_U32(ctx, 31, 0x56E32Cu);
    ctx->pc = 0x56E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E324u;
    // 0x56e328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x56E324u, 0x56E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E32Cu;
label_56e32c:
    // 0x56e32c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56E32Cu;
    SET_GPR_U32(ctx, 31, 0x56E334u);
    ctx->pc = 0x56E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E32Cu;
    // 0x56e330: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56E32Cu, 0x56E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E334u;
label_56e334:
    // 0x56e334: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x56E334u;
    SET_GPR_U32(ctx, 31, 0x56E33Cu);
    ctx->pc = 0x56E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E334u;
    // 0x56e338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x56E334u, 0x56E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E33Cu;
label_56e33c:
    // 0x56e33c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56e33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_56e340:
    // 0x56e340: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56e340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56e344: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56e344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56e348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56e34c: 0x3e00008  jr          $ra
    ctx->pc = 0x56E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E34Cu;
        // 0x56e350: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56E354u;
    // 0x56e354: 0x0  nop
    ctx->pc = 0x56e354u;
    // NOP
}
