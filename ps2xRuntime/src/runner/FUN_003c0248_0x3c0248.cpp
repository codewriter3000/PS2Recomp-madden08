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

// Function: FUN_003c0248
// Address: 0x3c0248 - 0x3c03c4
void FUN_003c0248_0x3c0248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0248_0x3c0248");
#endif

    switch (ctx->pc) {
        case 0x3c026cu: goto label_3c026c;
        case 0x3c02a8u: goto label_3c02a8;
        case 0x3c02b0u: goto label_3c02b0;
        case 0x3c0394u: goto label_3c0394;
        case 0x3c03b0u: goto label_3c03b0;
        default: break;
    }

    ctx->pc = 0x3c0248u;

    // 0x3c0248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c024c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c024cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c0254: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c0258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c0258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c025c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c025cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c0260: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c0260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0264: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C0264u;
    SET_GPR_U32(ctx, 31, 0x3C026Cu);
    ctx->pc = 0x3C0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0264u;
    // 0x3c0268: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0264u, 0x3C026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C026Cu;
label_3c026c:
    // 0x3c026c: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x3c026cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x3c0270: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x3C0270u;
    {
        const bool branch_taken_0x3c0270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0270u;
        // 0x3c0274: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0270) {
            ctx->pc = 0x3C039Cu;
            goto label_3c039c;
        }
    }
    ctx->pc = 0x3C0278u;
    // 0x3c0278: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c0278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3c027c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x3c027cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3c0280: 0x244298e0  addiu       $v0, $v0, -0x6720
    ctx->pc = 0x3c0280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940896));
    // 0x3c0284: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c0284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3c0288: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c0288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3c028c: 0x800008  jr          $a0
    ctx->pc = 0x3C028Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C0294u: goto label_3c0294;
            case 0x3C02B8u: goto label_3c02b8;
            case 0x3C02CCu: goto label_3c02cc;
            case 0x3C02E0u: goto label_3c02e0;
            case 0x3C02F4u: goto label_3c02f4;
            case 0x3C0308u: goto label_3c0308;
            case 0x3C031Cu: goto label_3c031c;
            case 0x3C0330u: goto label_3c0330;
            case 0x3C0344u: goto label_3c0344;
            case 0x3C0358u: goto label_3c0358;
            case 0x3C036Cu: goto label_3c036c;
            case 0x3C0380u: goto label_3c0380;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C028Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C0294u;
label_3c0294:
    // 0x3c0294: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0298: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3c0298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3c029c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c029cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c02a0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C02A0u;
    SET_GPR_U32(ctx, 31, 0x3C02A8u);
    ctx->pc = 0x3C02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C02A0u;
    // 0x3c02a4: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C02A0u, 0x3C02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C02A8u;
label_3c02a8:
    // 0x3c02a8: 0xc0f0282  jal         func_3C0A08
    ctx->pc = 0x3C02A8u;
    SET_GPR_U32(ctx, 31, 0x3C02B0u);
    ctx->pc = 0x3C02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C02A8u;
    // 0x3c02ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A08u, 0x3C02A8u, 0x3C02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C02B0u;
label_3c02b0:
    // 0x3c02b0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x3C02B0u;
    {
        const bool branch_taken_0x3c02b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02B0u;
        // 0x3c02b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02b0) {
            ctx->pc = 0x3C03B4u;
            goto label_3c03b4;
        }
    }
    ctx->pc = 0x3C02B8u;
label_3c02b8:
    // 0x3c02b8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c02bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c02c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c02c4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x3C02C4u;
    {
        const bool branch_taken_0x3c02c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02C4u;
        // 0x3c02c8: 0x24a59828  addiu       $a1, $a1, -0x67D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02c4) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C02CCu;
label_3c02cc:
    // 0x3c02cc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c02d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c02d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c02d8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x3C02D8u;
    {
        const bool branch_taken_0x3c02d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02D8u;
        // 0x3c02dc: 0x24a59840  addiu       $a1, $a1, -0x67C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02d8) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C02E0u;
label_3c02e0:
    // 0x3c02e0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c02e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c02e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c02ec: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x3C02ECu;
    {
        const bool branch_taken_0x3c02ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02ECu;
        // 0x3c02f0: 0x24a59850  addiu       $a1, $a1, -0x67B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02ec) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C02F4u;
label_3c02f4:
    // 0x3c02f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c02f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c02fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0300: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3C0300u;
    {
        const bool branch_taken_0x3c0300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0300u;
        // 0x3c0304: 0x24a59860  addiu       $a1, $a1, -0x67A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0300) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0308u;
label_3c0308:
    // 0x3c0308: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c030c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c030cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0314: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3C0314u;
    {
        const bool branch_taken_0x3c0314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0314u;
        // 0x3c0318: 0x24a59870  addiu       $a1, $a1, -0x6790 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0314) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C031Cu;
label_3c031c:
    // 0x3c031c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c031cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c0320: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0328: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3C0328u;
    {
        const bool branch_taken_0x3c0328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0328u;
        // 0x3c032c: 0x24a59888  addiu       $a1, $a1, -0x6778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0328) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0330u;
label_3c0330:
    // 0x3c0330: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c0334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c033c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3C033Cu;
    {
        const bool branch_taken_0x3c033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C033Cu;
        // 0x3c0340: 0x24a59898  addiu       $a1, $a1, -0x6768 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c033c) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0344u;
label_3c0344:
    // 0x3c0344: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c0348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c034c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c034cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0350: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3C0350u;
    {
        const bool branch_taken_0x3c0350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0350u;
        // 0x3c0354: 0x24a598a8  addiu       $a1, $a1, -0x6758 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0350) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0358u;
label_3c0358:
    // 0x3c0358: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c035c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c035cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0364: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3C0364u;
    {
        const bool branch_taken_0x3c0364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0364u;
        // 0x3c0368: 0x24a598b8  addiu       $a1, $a1, -0x6748 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0364) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C036Cu;
label_3c036c:
    // 0x3c036c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c036cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c0370: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C0378u;
    {
        const bool branch_taken_0x3c0378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0378u;
        // 0x3c037c: 0x24a598c8  addiu       $a1, $a1, -0x6738 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0378) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0380u;
label_3c0380:
    // 0x3c0380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0384: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c0388: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3c0388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3c038c:
    // 0x3c038c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C038Cu;
    SET_GPR_U32(ctx, 31, 0x3C0394u);
    ctx->pc = 0x3C0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C038Cu;
    // 0x3c0390: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C038Cu, 0x3C0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0394u;
label_3c0394:
    // 0x3c0394: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C0394u;
    {
        const bool branch_taken_0x3c0394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0394u;
        // 0x3c0398: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0394) {
            ctx->pc = 0x3C03B4u;
            goto label_3c03b4;
        }
    }
    ctx->pc = 0x3C039Cu;
label_3c039c:
    // 0x3c039c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c039cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c03a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c03a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c03a4: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3c03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3c03a8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C03A8u;
    SET_GPR_U32(ctx, 31, 0x3C03B0u);
    ctx->pc = 0x3C03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C03A8u;
    // 0x3c03ac: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C03A8u, 0x3C03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C03B0u;
label_3c03b0:
    // 0x3c03b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c03b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c03b4:
    // 0x3c03b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c03b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c03b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c03b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c03bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C03BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C03BCu;
        // 0x3c03c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C03BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C03C4u;
}
