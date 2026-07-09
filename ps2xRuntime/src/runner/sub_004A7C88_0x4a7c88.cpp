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

// Function: sub_004A7C88
// Address: 0x4a7c88 - 0x4a7e48
void sub_004A7C88_0x4a7c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A7C88_0x4a7c88");
#endif

    switch (ctx->pc) {
        case 0x4a7dacu: goto label_4a7dac;
        default: break;
    }

    ctx->pc = 0x4a7c88u;

    // 0x4a7c88: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x4a7c88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x4a7c8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a7c8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a7c90: 0x41c03  sra         $v1, $a0, 16
    ctx->pc = 0x4a7c90u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 16));
    // 0x4a7c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a7c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a7c98: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x4a7c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x4a7c9c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x4A7C9Cu;
    {
        const bool branch_taken_0x4a7c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C9Cu;
        // 0x4a7ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7c9c) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7CA4u;
    // 0x4a7ca4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a7ca8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a7ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a7cac: 0x2442f510  addiu       $v0, $v0, -0xAF0
    ctx->pc = 0x4a7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964496));
    // 0x4a7cb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a7cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a7cb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a7cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a7cb8: 0x800008  jr          $a0
    ctx->pc = 0x4A7CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A7CC0u: goto label_4a7cc0;
            case 0x4A7CCCu: goto label_4a7ccc;
            case 0x4A7CD8u: goto label_4a7cd8;
            case 0x4A7CE4u: goto label_4a7ce4;
            case 0x4A7CF0u: goto label_4a7cf0;
            case 0x4A7CFCu: goto label_4a7cfc;
            case 0x4A7D08u: goto label_4a7d08;
            case 0x4A7D14u: goto label_4a7d14;
            case 0x4A7D20u: goto label_4a7d20;
            case 0x4A7D2Cu: goto label_4a7d2c;
            case 0x4A7D38u: goto label_4a7d38;
            case 0x4A7D44u: goto label_4a7d44;
            case 0x4A7D50u: goto label_4a7d50;
            case 0x4A7D5Cu: goto label_4a7d5c;
            case 0x4A7D68u: goto label_4a7d68;
            case 0x4A7D74u: goto label_4a7d74;
            case 0x4A7D80u: goto label_4a7d80;
            case 0x4A7D8Cu: goto label_4a7d8c;
            case 0x4A7D94u: goto label_4a7d94;
            case 0x4A7D9Cu: goto label_4a7d9c;
            case 0x4A7DC0u: goto label_4a7dc0;
            case 0x4A7DCCu: goto label_4a7dcc;
            case 0x4A7DD8u: goto label_4a7dd8;
            case 0x4A7DE0u: goto label_4a7de0;
            case 0x4A7DE8u: goto label_4a7de8;
            case 0x4A7DF0u: goto label_4a7df0;
            case 0x4A7DF8u: goto label_4a7df8;
            case 0x4A7E00u: goto label_4a7e00;
            case 0x4A7E08u: goto label_4a7e08;
            case 0x4A7E10u: goto label_4a7e10;
            case 0x4A7E18u: goto label_4a7e18;
            case 0x4A7E20u: goto label_4a7e20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7CB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A7CC0u;
label_4a7cc0:
    // 0x4a7cc0: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x4a7cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x4a7cc4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x4A7CC4u;
    {
        const bool branch_taken_0x4a7cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7CC4u;
        // 0x4a7cc8: 0x34a54f41  ori         $a1, $a1, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7cc4) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7CCCu;
label_4a7ccc:
    // 0x4a7ccc: 0x3c054443  lui         $a1, 0x4443
    ctx->pc = 0x4a7cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17475 << 16));
    // 0x4a7cd0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4A7CD0u;
    {
        const bool branch_taken_0x4a7cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7CD0u;
        // 0x4a7cd4: 0x34a54f41  ori         $a1, $a1, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7cd0) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7CD8u;
label_4a7cd8:
    // 0x4a7cd8: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x4a7cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x4a7cdc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4A7CDCu;
    {
        const bool branch_taken_0x4a7cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7CDCu;
        // 0x4a7ce0: 0x34a54f41  ori         $a1, $a1, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7cdc) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7CE4u;
label_4a7ce4:
    // 0x4a7ce4: 0x3c055643  lui         $a1, 0x5643
    ctx->pc = 0x4a7ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22083 << 16));
    // 0x4a7ce8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4A7CE8u;
    {
        const bool branch_taken_0x4a7ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7CE8u;
        // 0x4a7cec: 0x34a54f41  ori         $a1, $a1, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7ce8) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7CF0u;
label_4a7cf0:
    // 0x4a7cf0: 0x3c055743  lui         $a1, 0x5743
    ctx->pc = 0x4a7cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22339 << 16));
    // 0x4a7cf4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4A7CF4u;
    {
        const bool branch_taken_0x4a7cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7CF4u;
        // 0x4a7cf8: 0x34a54f41  ori         $a1, $a1, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7cf4) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7CFCu;
label_4a7cfc:
    // 0x4a7cfc: 0x3c054c43  lui         $a1, 0x4C43
    ctx->pc = 0x4a7cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19523 << 16));
    // 0x4a7d00: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4A7D00u;
    {
        const bool branch_taken_0x4a7d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D00u;
        // 0x4a7d04: 0x34a54f41  ori         $a1, $a1, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d00) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D08u;
label_4a7d08:
    // 0x4a7d08: 0x3c054241  lui         $a1, 0x4241
    ctx->pc = 0x4a7d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
    // 0x4a7d0c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4A7D0Cu;
    {
        const bool branch_taken_0x4a7d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D0Cu;
        // 0x4a7d10: 0x34a54c43  ori         $a1, $a1, 0x4C43 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19523);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d0c) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D14u;
label_4a7d14:
    // 0x4a7d14: 0x3c055045  lui         $a1, 0x5045
    ctx->pc = 0x4a7d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20549 << 16));
    // 0x4a7d18: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4A7D18u;
    {
        const bool branch_taken_0x4a7d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D18u;
        // 0x4a7d1c: 0x34a54e43  ori         $a1, $a1, 0x4E43 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20035);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d18) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D20u;
label_4a7d20:
    // 0x4a7d20: 0x3c055441  lui         $a1, 0x5441
    ctx->pc = 0x4a7d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21569 << 16));
    // 0x4a7d24: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4A7D24u;
    {
        const bool branch_taken_0x4a7d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D24u;
        // 0x4a7d28: 0x34a5434b  ori         $a1, $a1, 0x434B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17227);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d24) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D2Cu;
label_4a7d2c:
    // 0x4a7d2c: 0x3c055341  lui         $a1, 0x5341
    ctx->pc = 0x4a7d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
    // 0x4a7d30: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x4A7D30u;
    {
        const bool branch_taken_0x4a7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D30u;
        // 0x4a7d34: 0x34a5434b  ori         $a1, $a1, 0x434B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17227);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d30) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D38u;
label_4a7d38:
    // 0x4a7d38: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x4a7d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x4a7d3c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4A7D3Cu;
    {
        const bool branch_taken_0x4a7d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D3Cu;
        // 0x4a7d40: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d3c) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D44u;
label_4a7d44:
    // 0x4a7d44: 0x3c05494e  lui         $a1, 0x494E
    ctx->pc = 0x4a7d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18766 << 16));
    // 0x4a7d48: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4A7D48u;
    {
        const bool branch_taken_0x4a7d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D48u;
        // 0x4a7d4c: 0x34a5545f  ori         $a1, $a1, 0x545F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21599);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d48) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D50u;
label_4a7d50:
    // 0x4a7d50: 0x3c055041  lui         $a1, 0x5041
    ctx->pc = 0x4a7d50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20545 << 16));
    // 0x4a7d54: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4A7D54u;
    {
        const bool branch_taken_0x4a7d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D54u;
        // 0x4a7d58: 0x34a55353  ori         $a1, $a1, 0x5353 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21331);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d54) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D5Cu;
label_4a7d5c:
    // 0x4a7d5c: 0x3c054655  lui         $a1, 0x4655
    ctx->pc = 0x4a7d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18005 << 16));
    // 0x4a7d60: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x4A7D60u;
    {
        const bool branch_taken_0x4a7d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D60u;
        // 0x4a7d64: 0x34a54d42  ori         $a1, $a1, 0x4D42 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19778);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d60) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D68u;
label_4a7d68:
    // 0x4a7d68: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x4a7d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x4a7d6c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4A7D6Cu;
    {
        const bool branch_taken_0x4a7d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D6Cu;
        // 0x4a7d70: 0x34a54546  ori         $a1, $a1, 0x4546 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17734);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d6c) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D74u;
label_4a7d74:
    // 0x4a7d74: 0x3c054952  lui         $a1, 0x4952
    ctx->pc = 0x4a7d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18770 << 16));
    // 0x4a7d78: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4A7D78u;
    {
        const bool branch_taken_0x4a7d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D78u;
        // 0x4a7d7c: 0x34a54543  ori         $a1, $a1, 0x4543 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17731);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d78) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D80u;
label_4a7d80:
    // 0x4a7d80: 0x3c054b5f  lui         $a1, 0x4B5F
    ctx->pc = 0x4a7d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19295 << 16));
    // 0x4a7d84: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4A7D84u;
    {
        const bool branch_taken_0x4a7d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D84u;
        // 0x4a7d88: 0x34a55f5f  ori         $a1, $a1, 0x5F5F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24415);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d84) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D8Cu;
label_4a7d8c:
    // 0x4a7d8c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4A7D8Cu;
    {
        const bool branch_taken_0x4a7d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D8Cu;
        // 0x4a7d90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d8c) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D94u;
label_4a7d94:
    // 0x4a7d94: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4A7D94u;
    {
        const bool branch_taken_0x4a7d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7D94u;
        // 0x4a7d98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7d94) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7D9Cu;
label_4a7d9c:
    // 0x4a7d9c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a7d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a7da0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4a7da0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4a7da4: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4A7DA4u;
    SET_GPR_U32(ctx, 31, 0x4A7DACu);
    ctx->pc = 0x4A7DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7DA4u;
    // 0x4a7da8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4A7DA4u, 0x4A7DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7DACu;
label_4a7dac:
    // 0x4a7dac: 0x3c035041  lui         $v1, 0x5041
    ctx->pc = 0x4a7dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20545 << 16));
    // 0x4a7db0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4a7db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a7db4: 0x34635353  ori         $v1, $v1, 0x5353
    ctx->pc = 0x4a7db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21331);
    // 0x4a7db8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4A7DB8u;
    {
        const bool branch_taken_0x4a7db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DB8u;
        // 0x4a7dbc: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7db8) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DC0u;
label_4a7dc0:
    // 0x4a7dc0: 0x3c054f4c  lui         $a1, 0x4F4C
    ctx->pc = 0x4a7dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20300 << 16));
    // 0x4a7dc4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4A7DC4u;
    {
        const bool branch_taken_0x4a7dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DC4u;
        // 0x4a7dc8: 0x34a55f5f  ori         $a1, $a1, 0x5F5F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24415);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7dc4) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DCCu;
label_4a7dcc:
    // 0x4a7dcc: 0x3c05444c  lui         $a1, 0x444C
    ctx->pc = 0x4a7dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17484 << 16));
    // 0x4a7dd0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A7DD0u;
    {
        const bool branch_taken_0x4a7dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DD0u;
        // 0x4a7dd4: 0x34a55f5f  ori         $a1, $a1, 0x5F5F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24415);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7dd0) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DD8u;
label_4a7dd8:
    // 0x4a7dd8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4A7DD8u;
    {
        const bool branch_taken_0x4a7dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DD8u;
        // 0x4a7ddc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7dd8) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DE0u;
label_4a7de0:
    // 0x4a7de0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A7DE0u;
    {
        const bool branch_taken_0x4a7de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DE0u;
        // 0x4a7de4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7de0) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DE8u;
label_4a7de8:
    // 0x4a7de8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A7DE8u;
    {
        const bool branch_taken_0x4a7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DE8u;
        // 0x4a7dec: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7de8) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DF0u;
label_4a7df0:
    // 0x4a7df0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A7DF0u;
    {
        const bool branch_taken_0x4a7df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DF0u;
        // 0x4a7df4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7df0) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7DF8u;
label_4a7df8:
    // 0x4a7df8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A7DF8u;
    {
        const bool branch_taken_0x4a7df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7DF8u;
        // 0x4a7dfc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7df8) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7E00u;
label_4a7e00:
    // 0x4a7e00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A7E00u;
    {
        const bool branch_taken_0x4a7e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7E00u;
        // 0x4a7e04: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7e00) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7E08u;
label_4a7e08:
    // 0x4a7e08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A7E08u;
    {
        const bool branch_taken_0x4a7e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7E08u;
        // 0x4a7e0c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7e08) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7E10u;
label_4a7e10:
    // 0x4a7e10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7E10u;
    {
        const bool branch_taken_0x4a7e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7E10u;
        // 0x4a7e14: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7e10) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7E18u;
label_4a7e18:
    // 0x4a7e18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A7E18u;
    {
        const bool branch_taken_0x4a7e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7E18u;
        // 0x4a7e1c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7e18) {
            ctx->pc = 0x4A7E24u;
            goto label_4a7e24;
        }
    }
    ctx->pc = 0x4A7E20u;
label_4a7e20:
    // 0x4a7e20: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4a7e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4a7e24:
    // 0x4a7e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7e28: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4a7e28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7E2Cu;
        // 0x4a7e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7E34u;
    // 0x4a7e34: 0x0  nop
    ctx->pc = 0x4a7e34u;
    // NOP
    // 0x4a7e38: 0x84a30008  lh          $v1, 0x8($a1)
    ctx->pc = 0x4a7e38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4a7e3c: 0x84820008  lh          $v0, 0x8($a0)
    ctx->pc = 0x4a7e3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a7e40: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7E40u;
        // 0x4a7e44: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7E48u;
}
