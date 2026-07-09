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

// Function: FUN_002badf8
// Address: 0x2badf8 - 0x2bb068
void FUN_002badf8_0x2badf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002badf8_0x2badf8");
#endif

    ctx->pc = 0x2badf8u;

    // 0x2badf8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2badf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x2badfc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x2badfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x2bae00: 0x8ce72f44  lw          $a3, 0x2F44($a3)
    ctx->pc = 0x2bae00u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912F44u));
    // 0x2bae04: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2bae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bae08: 0x10e2000f  beq         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2BAE08u;
    {
        const bool branch_taken_0x2bae08 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE08u;
        // 0x2bae0c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae08) {
            ctx->pc = 0x2BAE48u;
            goto label_2bae48;
        }
    }
    ctx->pc = 0x2BAE10u;
    // 0x2bae10: 0x2ce20009  sltiu       $v0, $a3, 0x9
    ctx->pc = 0x2bae10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bae14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAE14u;
    {
        const bool branch_taken_0x2bae14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE14u;
        // 0x2bae18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae14) {
            ctx->pc = 0x2BAE2Cu;
            goto label_2bae2c;
        }
    }
    ctx->pc = 0x2BAE1Cu;
    // 0x2bae1c: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BAE1Cu;
    {
        const bool branch_taken_0x2bae1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE1Cu;
        // 0x2bae20: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae1c) {
            ctx->pc = 0x2BAE40u;
            goto label_2bae40;
        }
    }
    ctx->pc = 0x2BAE24u;
    // 0x2bae24: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2BAE24u;
    {
        const bool branch_taken_0x2bae24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bae24) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BAE2Cu;
label_2bae2c:
    // 0x2bae2c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2bae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2bae30: 0x10e2002a  beq         $a3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2BAE30u;
    {
        const bool branch_taken_0x2bae30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE30u;
        // 0x2bae34: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae30) {
            ctx->pc = 0x2BAEDCu;
            goto label_2baedc;
        }
    }
    ctx->pc = 0x2BAE38u;
    // 0x2bae38: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2BAE38u;
    {
        const bool branch_taken_0x2bae38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bae38) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BAE40u;
label_2bae40:
    // 0x2bae40: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2BAE40u;
    {
        const bool branch_taken_0x2bae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE40u;
        // 0x2bae44: 0x2486fff4  addiu       $a2, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae40) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAE48u;
label_2bae48:
    // 0x2bae48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2bae48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2bae4c: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2bae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2bae50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bae50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bae54: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAE54u;
    {
        const bool branch_taken_0x2bae54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE54u;
        // 0x2bae58: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae54) {
            ctx->pc = 0x2BAE6Cu;
            goto label_2bae6c;
        }
    }
    ctx->pc = 0x2BAE5Cu;
    // 0x2bae5c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAE5Cu;
    {
        const bool branch_taken_0x2bae5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE5Cu;
        // 0x2bae60: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae5c) {
            ctx->pc = 0x2BAE74u;
            goto label_2bae74;
        }
    }
    ctx->pc = 0x2BAE64u;
    // 0x2bae64: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x2BAE64u;
    {
        const bool branch_taken_0x2bae64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bae64) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BAE6Cu;
label_2bae6c:
    // 0x2bae6c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x2BAE6Cu;
    {
        const bool branch_taken_0x2bae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE6Cu;
        // 0x2bae70: 0x2486fff8  addiu       $a2, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae6c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAE74u;
label_2bae74:
    // 0x2bae74: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAE74u;
    {
        const bool branch_taken_0x2bae74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE74u;
        // 0x2bae78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae74) {
            ctx->pc = 0x2BAE8Cu;
            goto label_2bae8c;
        }
    }
    ctx->pc = 0x2BAE7Cu;
    // 0x2bae7c: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BAE7Cu;
    {
        const bool branch_taken_0x2bae7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE7Cu;
        // 0x2bae80: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae7c) {
            ctx->pc = 0x2BAEB4u;
            goto label_2baeb4;
        }
    }
    ctx->pc = 0x2BAE84u;
    // 0x2bae84: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x2BAE84u;
    {
        const bool branch_taken_0x2bae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bae84) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BAE8Cu;
label_2bae8c:
    // 0x2bae8c: 0x2483fff8  addiu       $v1, $a0, -0x8
    ctx->pc = 0x2bae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x2bae90: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x2bae90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bae94: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x2BAE94u;
    {
        const bool branch_taken_0x2bae94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAE94u;
        // 0x2bae98: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bae94) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAE9Cu;
    // 0x2bae9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2baea0: 0x244247b0  addiu       $v0, $v0, 0x47B0
    ctx->pc = 0x2baea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18352));
    // 0x2baea4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2baea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2baea8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2baea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2baeac: 0x800008  jr          $a0
    ctx->pc = 0x2BAEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAF44u: goto label_2baf44;
            case 0x2BAF4Cu: goto label_2baf4c;
            case 0x2BAF54u: goto label_2baf54;
            case 0x2BAF5Cu: goto label_2baf5c;
            case 0x2BAF74u: goto label_2baf74;
            case 0x2BAF7Cu: goto label_2baf7c;
            case 0x2BAF8Cu: goto label_2baf8c;
            case 0x2BAF94u: goto label_2baf94;
            case 0x2BB000u: goto label_2bb000;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAEACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAEB4u;
label_2baeb4:
    // 0x2baeb4: 0x2483fff8  addiu       $v1, $a0, -0x8
    ctx->pc = 0x2baeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x2baeb8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x2baeb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2baebc: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2BAEBCu;
    {
        const bool branch_taken_0x2baebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEBCu;
        // 0x2baec0: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baebc) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAEC4u;
    // 0x2baec4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2baec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2baec8: 0x244247e0  addiu       $v0, $v0, 0x47E0
    ctx->pc = 0x2baec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18400));
    // 0x2baecc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2baeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2baed0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2baed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2baed4: 0x800008  jr          $a0
    ctx->pc = 0x2BAED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAF64u: goto label_2baf64;
            case 0x2BAF6Cu: goto label_2baf6c;
            case 0x2BAF84u: goto label_2baf84;
            case 0x2BAFF0u: goto label_2baff0;
            case 0x2BAFF8u: goto label_2baff8;
            case 0x2BB008u: goto label_2bb008;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAED4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAEDCu;
label_2baedc:
    // 0x2baedc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2baedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2baee0: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2baee0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2baee4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2baee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2baee8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAEE8u;
    {
        const bool branch_taken_0x2baee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEE8u;
        // 0x2baeec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baee8) {
            ctx->pc = 0x2BAF00u;
            goto label_2baf00;
        }
    }
    ctx->pc = 0x2BAEF0u;
    // 0x2baef0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAEF0u;
    {
        const bool branch_taken_0x2baef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAEF0u;
        // 0x2baef4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baef0) {
            ctx->pc = 0x2BAF08u;
            goto label_2baf08;
        }
    }
    ctx->pc = 0x2BAEF8u;
    // 0x2baef8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2BAEF8u;
    {
        const bool branch_taken_0x2baef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baef8) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BAF00u;
label_2baf00:
    // 0x2baf00: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2BAF00u;
    {
        const bool branch_taken_0x2baf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF00u;
        // 0x2baf04: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf00) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF08u;
label_2baf08:
    // 0x2baf08: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAF08u;
    {
        const bool branch_taken_0x2baf08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF08u;
        // 0x2baf0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf08) {
            ctx->pc = 0x2BAF20u;
            goto label_2baf20;
        }
    }
    ctx->pc = 0x2BAF10u;
    // 0x2baf10: 0x10a2002e  beq         $a1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2BAF10u;
    {
        const bool branch_taken_0x2baf10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF10u;
        // 0x2baf14: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf10) {
            ctx->pc = 0x2BAFCCu;
            goto label_2bafcc;
        }
    }
    ctx->pc = 0x2BAF18u;
    // 0x2baf18: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2BAF18u;
    {
        const bool branch_taken_0x2baf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baf18) {
            ctx->pc = 0x2BB060u;
            goto label_2bb060;
        }
    }
    ctx->pc = 0x2BAF20u;
label_2baf20:
    // 0x2baf20: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x2baf20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2baf24: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2BAF24u;
    {
        const bool branch_taken_0x2baf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF24u;
        // 0x2baf28: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf24) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF2Cu;
    // 0x2baf2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2baf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2baf30: 0x24424800  addiu       $v0, $v0, 0x4800
    ctx->pc = 0x2baf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18432));
    // 0x2baf34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2baf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2baf38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2baf38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2baf3c: 0x800008  jr          $a0
    ctx->pc = 0x2BAF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAF44u: goto label_2baf44;
            case 0x2BAF4Cu: goto label_2baf4c;
            case 0x2BAF54u: goto label_2baf54;
            case 0x2BAF5Cu: goto label_2baf5c;
            case 0x2BAF64u: goto label_2baf64;
            case 0x2BAF6Cu: goto label_2baf6c;
            case 0x2BAF74u: goto label_2baf74;
            case 0x2BAF7Cu: goto label_2baf7c;
            case 0x2BAF84u: goto label_2baf84;
            case 0x2BAF8Cu: goto label_2baf8c;
            case 0x2BAF94u: goto label_2baf94;
            case 0x2BAF9Cu: goto label_2baf9c;
            case 0x2BAFA4u: goto label_2bafa4;
            case 0x2BAFACu: goto label_2bafac;
            case 0x2BAFB4u: goto label_2bafb4;
            case 0x2BAFBCu: goto label_2bafbc;
            case 0x2BAFC4u: goto label_2bafc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAF3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAF44u;
label_2baf44:
    // 0x2baf44: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2BAF44u;
    {
        const bool branch_taken_0x2baf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF44u;
        // 0x2baf48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf44) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF4Cu;
label_2baf4c:
    // 0x2baf4c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2BAF4Cu;
    {
        const bool branch_taken_0x2baf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF4Cu;
        // 0x2baf50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf4c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF54u;
label_2baf54:
    // 0x2baf54: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2BAF54u;
    {
        const bool branch_taken_0x2baf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF54u;
        // 0x2baf58: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf54) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF5Cu;
label_2baf5c:
    // 0x2baf5c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2BAF5Cu;
    {
        const bool branch_taken_0x2baf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF5Cu;
        // 0x2baf60: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf5c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF64u;
label_2baf64:
    // 0x2baf64: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2BAF64u;
    {
        const bool branch_taken_0x2baf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF64u;
        // 0x2baf68: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf64) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF6Cu;
label_2baf6c:
    // 0x2baf6c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2BAF6Cu;
    {
        const bool branch_taken_0x2baf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF6Cu;
        // 0x2baf70: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf6c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF74u;
label_2baf74:
    // 0x2baf74: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2BAF74u;
    {
        const bool branch_taken_0x2baf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF74u;
        // 0x2baf78: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf74) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF7Cu;
label_2baf7c:
    // 0x2baf7c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2BAF7Cu;
    {
        const bool branch_taken_0x2baf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF7Cu;
        // 0x2baf80: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf7c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF84u;
label_2baf84:
    // 0x2baf84: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2BAF84u;
    {
        const bool branch_taken_0x2baf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF84u;
        // 0x2baf88: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf84) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF8Cu;
label_2baf8c:
    // 0x2baf8c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2BAF8Cu;
    {
        const bool branch_taken_0x2baf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF8Cu;
        // 0x2baf90: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf8c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF94u;
label_2baf94:
    // 0x2baf94: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2BAF94u;
    {
        const bool branch_taken_0x2baf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF94u;
        // 0x2baf98: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf94) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAF9Cu;
label_2baf9c:
    // 0x2baf9c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2BAF9Cu;
    {
        const bool branch_taken_0x2baf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAF9Cu;
        // 0x2bafa0: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baf9c) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFA4u;
label_2bafa4:
    // 0x2bafa4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2BAFA4u;
    {
        const bool branch_taken_0x2bafa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFA4u;
        // 0x2bafa8: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafa4) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFACu;
label_2bafac:
    // 0x2bafac: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2BAFACu;
    {
        const bool branch_taken_0x2bafac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFACu;
        // 0x2bafb0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafac) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFB4u;
label_2bafb4:
    // 0x2bafb4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2BAFB4u;
    {
        const bool branch_taken_0x2bafb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFB4u;
        // 0x2bafb8: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafb4) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFBCu;
label_2bafbc:
    // 0x2bafbc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2BAFBCu;
    {
        const bool branch_taken_0x2bafbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFBCu;
        // 0x2bafc0: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafbc) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFC4u;
label_2bafc4:
    // 0x2bafc4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2BAFC4u;
    {
        const bool branch_taken_0x2bafc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFC4u;
        // 0x2bafc8: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafc4) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFCCu;
label_2bafcc:
    // 0x2bafcc: 0x2c82000e  sltiu       $v0, $a0, 0xE
    ctx->pc = 0x2bafccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2bafd0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2BAFD0u;
    {
        const bool branch_taken_0x2bafd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFD0u;
        // 0x2bafd4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bafd0) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFD8u;
    // 0x2bafd8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bafd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bafdc: 0x24424850  addiu       $v0, $v0, 0x4850
    ctx->pc = 0x2bafdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18512));
    // 0x2bafe0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bafe4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bafe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bafe8: 0x800008  jr          $a0
    ctx->pc = 0x2BAFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAFF0u: goto label_2baff0;
            case 0x2BAFF8u: goto label_2baff8;
            case 0x2BB000u: goto label_2bb000;
            case 0x2BB008u: goto label_2bb008;
            case 0x2BB010u: goto label_2bb010;
            case 0x2BB018u: goto label_2bb018;
            case 0x2BB020u: goto label_2bb020;
            case 0x2BB028u: goto label_2bb028;
            case 0x2BB030u: goto label_2bb030;
            case 0x2BB038u: goto label_2bb038;
            case 0x2BB040u: goto label_2bb040;
            case 0x2BB048u: goto label_2bb048;
            case 0x2BB050u: goto label_2bb050;
            case 0x2BB058u: goto label_2bb058;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAFE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAFF0u;
label_2baff0:
    // 0x2baff0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2BAFF0u;
    {
        const bool branch_taken_0x2baff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFF0u;
        // 0x2baff4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baff0) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BAFF8u;
label_2baff8:
    // 0x2baff8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2BAFF8u;
    {
        const bool branch_taken_0x2baff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAFF8u;
        // 0x2baffc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2baff8) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB000u;
label_2bb000:
    // 0x2bb000: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2BB000u;
    {
        const bool branch_taken_0x2bb000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB000u;
        // 0x2bb004: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb000) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB008u;
label_2bb008:
    // 0x2bb008: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BB008u;
    {
        const bool branch_taken_0x2bb008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB008u;
        // 0x2bb00c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb008) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB010u;
label_2bb010:
    // 0x2bb010: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2BB010u;
    {
        const bool branch_taken_0x2bb010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB010u;
        // 0x2bb014: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb010) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB018u;
label_2bb018:
    // 0x2bb018: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BB018u;
    {
        const bool branch_taken_0x2bb018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB018u;
        // 0x2bb01c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb018) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB020u;
label_2bb020:
    // 0x2bb020: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2BB020u;
    {
        const bool branch_taken_0x2bb020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB020u;
        // 0x2bb024: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb020) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB028u;
label_2bb028:
    // 0x2bb028: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BB028u;
    {
        const bool branch_taken_0x2bb028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB028u;
        // 0x2bb02c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb028) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB030u;
label_2bb030:
    // 0x2bb030: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BB030u;
    {
        const bool branch_taken_0x2bb030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB030u;
        // 0x2bb034: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb030) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB038u;
label_2bb038:
    // 0x2bb038: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BB038u;
    {
        const bool branch_taken_0x2bb038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB038u;
        // 0x2bb03c: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb038) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB040u;
label_2bb040:
    // 0x2bb040: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BB040u;
    {
        const bool branch_taken_0x2bb040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB040u;
        // 0x2bb044: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb040) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB048u;
label_2bb048:
    // 0x2bb048: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB048u;
    {
        const bool branch_taken_0x2bb048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB048u;
        // 0x2bb04c: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb048) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB050u;
label_2bb050:
    // 0x2bb050: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB050u;
    {
        const bool branch_taken_0x2bb050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB050u;
        // 0x2bb054: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb050) {
            ctx->pc = 0x2BB05Cu;
            goto label_2bb05c;
        }
    }
    ctx->pc = 0x2BB058u;
label_2bb058:
    // 0x2bb058: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x2bb058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2bb05c:
    // 0x2bb05c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2bb05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2bb060:
    // 0x2bb060: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB068u;
}
