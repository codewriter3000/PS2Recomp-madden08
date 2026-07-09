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

// Function: FUN_00393fa0
// Address: 0x393fa0 - 0x394098
void FUN_00393fa0_0x393fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393fa0_0x393fa0");
#endif

    switch (ctx->pc) {
        case 0x393fa0u: goto label_393fa0;
        case 0x393fa4u: goto label_393fa4;
        case 0x393fa8u: goto label_393fa8;
        case 0x393facu: goto label_393fac;
        case 0x393fb0u: goto label_393fb0;
        case 0x393fb4u: goto label_393fb4;
        case 0x393fb8u: goto label_393fb8;
        case 0x393fbcu: goto label_393fbc;
        case 0x393fc0u: goto label_393fc0;
        case 0x393fc4u: goto label_393fc4;
        case 0x393fc8u: goto label_393fc8;
        case 0x393fccu: goto label_393fcc;
        case 0x393fd0u: goto label_393fd0;
        case 0x393fd4u: goto label_393fd4;
        case 0x393fd8u: goto label_393fd8;
        case 0x393fdcu: goto label_393fdc;
        case 0x393fe0u: goto label_393fe0;
        case 0x393fe4u: goto label_393fe4;
        case 0x393fe8u: goto label_393fe8;
        case 0x393fecu: goto label_393fec;
        case 0x393ff0u: goto label_393ff0;
        case 0x393ff4u: goto label_393ff4;
        case 0x393ff8u: goto label_393ff8;
        case 0x393ffcu: goto label_393ffc;
        case 0x394000u: goto label_394000;
        case 0x394004u: goto label_394004;
        case 0x394008u: goto label_394008;
        case 0x39400cu: goto label_39400c;
        case 0x394010u: goto label_394010;
        case 0x394014u: goto label_394014;
        case 0x394018u: goto label_394018;
        case 0x39401cu: goto label_39401c;
        case 0x394020u: goto label_394020;
        case 0x394024u: goto label_394024;
        case 0x394028u: goto label_394028;
        case 0x39402cu: goto label_39402c;
        case 0x394030u: goto label_394030;
        case 0x394034u: goto label_394034;
        case 0x394038u: goto label_394038;
        case 0x39403cu: goto label_39403c;
        case 0x394040u: goto label_394040;
        case 0x394044u: goto label_394044;
        case 0x394048u: goto label_394048;
        case 0x39404cu: goto label_39404c;
        case 0x394050u: goto label_394050;
        case 0x394054u: goto label_394054;
        case 0x394058u: goto label_394058;
        case 0x39405cu: goto label_39405c;
        case 0x394060u: goto label_394060;
        case 0x394064u: goto label_394064;
        case 0x394068u: goto label_394068;
        case 0x39406cu: goto label_39406c;
        case 0x394070u: goto label_394070;
        case 0x394074u: goto label_394074;
        case 0x394078u: goto label_394078;
        case 0x39407cu: goto label_39407c;
        case 0x394080u: goto label_394080;
        case 0x394084u: goto label_394084;
        case 0x394088u: goto label_394088;
        case 0x39408cu: goto label_39408c;
        case 0x394090u: goto label_394090;
        case 0x394094u: goto label_394094;
        default: break;
    }

    ctx->pc = 0x393fa0u;

label_393fa0:
    // 0x393fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_393fa4:
    // 0x393fa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393fa8:
    // 0x393fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_393fac:
    // 0x393fac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393fb0:
    // 0x393fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393fb4:
    // 0x393fb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x393fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_393fb8:
    // 0x393fb8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x393fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_393fbc:
    // 0x393fbc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x393fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_393fc0:
    // 0x393fc0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x393fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_393fc4:
    // 0x393fc4: 0x40f809  jalr        $v0
label_393fc8:
    if (ctx->pc == 0x393FC8u) {
        ctx->pc = 0x393FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FC4u;
        // 0x393fc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FCCu;
        goto label_393fcc;
    }
    ctx->pc = 0x393FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393FCCu);
        ctx->pc = 0x393FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FC4u;
        // 0x393fc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393FC4u, 0x393FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393FCCu;
label_393fcc:
    // 0x393fcc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x393fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_393fd0:
    // 0x393fd0: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x393fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_393fd4:
    // 0x393fd4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x393fd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_393fd8:
    // 0x393fd8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x393fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_393fdc:
    // 0x393fdc: 0xc0f809  jalr        $a2
label_393fe0:
    if (ctx->pc == 0x393FE0u) {
        ctx->pc = 0x393FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FDCu;
        // 0x393fe0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FE4u;
        goto label_393fe4;
    }
    ctx->pc = 0x393FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x393FE4u);
        ctx->pc = 0x393FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FDCu;
        // 0x393fe0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393FDCu, 0x393FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393FE4u;
label_393fe4:
    // 0x393fe4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_393fe8:
    if (ctx->pc == 0x393FE8u) {
        ctx->pc = 0x393FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FE4u;
        // 0x393fe8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FECu;
        goto label_393fec;
    }
    ctx->pc = 0x393FE4u;
    {
        const bool branch_taken_0x393fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x393FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FE4u;
        // 0x393fe8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393fe4) {
            ctx->pc = 0x394084u;
            goto label_394084;
        }
    }
    ctx->pc = 0x393FECu;
label_393fec:
    // 0x393fec: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x393fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_393ff0:
    // 0x393ff0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_393ff4:
    if (ctx->pc == 0x393FF4u) {
        ctx->pc = 0x393FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FF0u;
        // 0x393ff4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FF8u;
        goto label_393ff8;
    }
    ctx->pc = 0x393FF0u;
    {
        const bool branch_taken_0x393ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x393FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FF0u;
        // 0x393ff4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393ff0) {
            ctx->pc = 0x394084u;
            goto label_394084;
        }
    }
    ctx->pc = 0x393FF8u;
label_393ff8:
    // 0x393ff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x393ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_393ffc:
    // 0x393ffc: 0x24421300  addiu       $v0, $v0, 0x1300
    ctx->pc = 0x393ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
label_394000:
    // 0x394000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x394000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_394004:
    // 0x394004: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x394004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_394008:
    // 0x394008: 0x800008  jr          $a0
label_39400c:
    if (ctx->pc == 0x39400Cu) {
        ctx->pc = 0x394010u;
        goto label_394010;
    }
    ctx->pc = 0x394008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x394010u: goto label_394010;
            case 0x394024u: goto label_394024;
            case 0x394038u: goto label_394038;
            case 0x39404Cu: goto label_39404c;
            case 0x39406Cu: goto label_39406c;
            case 0x394084u: goto label_394084;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394008u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x394010u;
label_394010:
    // 0x394010: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394014:
    // 0x394014: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394014u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394018:
    // 0x394018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39401c:
    // 0x39401c: 0x1000000f  b           . + 4 + (0xF << 2)
label_394020:
    if (ctx->pc == 0x394020u) {
        ctx->pc = 0x394020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39401Cu;
        // 0x394020: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394024u;
        goto label_394024;
    }
    ctx->pc = 0x39401Cu;
    {
        const bool branch_taken_0x39401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39401Cu;
        // 0x394020: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39401c) {
            ctx->pc = 0x39405Cu;
            goto label_39405c;
        }
    }
    ctx->pc = 0x394024u;
label_394024:
    // 0x394024: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394028:
    // 0x394028: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39402c:
    // 0x39402c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x39402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394030:
    // 0x394030: 0x1000000a  b           . + 4 + (0xA << 2)
label_394034:
    if (ctx->pc == 0x394034u) {
        ctx->pc = 0x394034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394030u;
        // 0x394034: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394038u;
        goto label_394038;
    }
    ctx->pc = 0x394030u;
    {
        const bool branch_taken_0x394030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394030u;
        // 0x394034: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394030) {
            ctx->pc = 0x39405Cu;
            goto label_39405c;
        }
    }
    ctx->pc = 0x394038u;
label_394038:
    // 0x394038: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39403c:
    // 0x39403c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39403cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394040:
    // 0x394040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394044:
    // 0x394044: 0x10000005  b           . + 4 + (0x5 << 2)
label_394048:
    if (ctx->pc == 0x394048u) {
        ctx->pc = 0x394048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394044u;
        // 0x394048: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39404Cu;
        goto label_39404c;
    }
    ctx->pc = 0x394044u;
    {
        const bool branch_taken_0x394044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394044u;
        // 0x394048: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394044) {
            ctx->pc = 0x39405Cu;
            goto label_39405c;
        }
    }
    ctx->pc = 0x39404Cu;
label_39404c:
    // 0x39404c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39404cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394050:
    // 0x394050: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394050u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394054:
    // 0x394054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394058:
    // 0x394058: 0x24a50458  addiu       $a1, $a1, 0x458
    ctx->pc = 0x394058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1112));
label_39405c:
    // 0x39405c: 0xc0e3cea  jal         func_38F3A8
label_394060:
    if (ctx->pc == 0x394060u) {
        ctx->pc = 0x394060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39405Cu;
        // 0x394060: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394064u;
        goto label_394064;
    }
    ctx->pc = 0x39405Cu;
    SET_GPR_U32(ctx, 31, 0x394064u);
    ctx->pc = 0x394060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39405Cu;
    // 0x394060: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39405Cu, 0x394064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394064u;
label_394064:
    // 0x394064: 0x10000008  b           . + 4 + (0x8 << 2)
label_394068:
    if (ctx->pc == 0x394068u) {
        ctx->pc = 0x394068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394064u;
        // 0x394068: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39406Cu;
        goto label_39406c;
    }
    ctx->pc = 0x394064u;
    {
        const bool branch_taken_0x394064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394064u;
        // 0x394068: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394064) {
            ctx->pc = 0x394088u;
            goto label_394088;
        }
    }
    ctx->pc = 0x39406Cu;
label_39406c:
    // 0x39406c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39406cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394070:
    // 0x394070: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394074:
    // 0x394074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394078:
    // 0x394078: 0x24a50470  addiu       $a1, $a1, 0x470
    ctx->pc = 0x394078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
label_39407c:
    // 0x39407c: 0xc0e3cea  jal         func_38F3A8
label_394080:
    if (ctx->pc == 0x394080u) {
        ctx->pc = 0x394080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39407Cu;
        // 0x394080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394084u;
        goto label_394084;
    }
    ctx->pc = 0x39407Cu;
    SET_GPR_U32(ctx, 31, 0x394084u);
    ctx->pc = 0x394080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39407Cu;
    // 0x394080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39407Cu, 0x394084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394084u;
label_394084:
    // 0x394084: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394088:
    // 0x394088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39408c:
    // 0x39408c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39408cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394090:
    // 0x394090: 0x3e00008  jr          $ra
label_394094:
    if (ctx->pc == 0x394094u) {
        ctx->pc = 0x394094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394090u;
        // 0x394094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394098u;
        goto label_fallthrough_0x394090;
    }
    ctx->pc = 0x394090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394090u;
        // 0x394094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394090:
    ctx->pc = 0x394098u;
}
