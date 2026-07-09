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

// Function: sub_00482028
// Address: 0x482028 - 0x482160
void sub_00482028_0x482028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00482028_0x482028");
#endif

    switch (ctx->pc) {
        case 0x482150u: goto label_482150;
        default: break;
    }

    ctx->pc = 0x482028u;

    // 0x482028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48202c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x48202cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482034: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x482034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482038: 0x10c00045  beqz        $a2, . + 4 + (0x45 << 2)
    ctx->pc = 0x482038u;
    {
        const bool branch_taken_0x482038 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x48203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482038u;
        // 0x48203c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482038) {
            ctx->pc = 0x482150u;
            goto label_482150;
        }
    }
    ctx->pc = 0x482040u;
    // 0x482040: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x482040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x482044: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x482044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x482048: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x482048u;
    {
        const bool branch_taken_0x482048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482048u;
        // 0x48204c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482048) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482050u;
    // 0x482050: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x482050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x482054: 0x244288b0  addiu       $v0, $v0, -0x7750
    ctx->pc = 0x482054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936752));
    // 0x482058: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x482058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48205c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48205cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x482060: 0x800008  jr          $a0
    ctx->pc = 0x482060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x482068u: goto label_482068;
            case 0x482070u: goto label_482070;
            case 0x482078u: goto label_482078;
            case 0x482080u: goto label_482080;
            case 0x482088u: goto label_482088;
            case 0x482090u: goto label_482090;
            case 0x482098u: goto label_482098;
            case 0x4820A0u: goto label_4820a0;
            case 0x4820A8u: goto label_4820a8;
            case 0x4820B0u: goto label_4820b0;
            case 0x4820B8u: goto label_4820b8;
            case 0x4820C0u: goto label_4820c0;
            case 0x4820C8u: goto label_4820c8;
            case 0x4820D0u: goto label_4820d0;
            case 0x4820D8u: goto label_4820d8;
            case 0x4820E0u: goto label_4820e0;
            case 0x4820E8u: goto label_4820e8;
            case 0x4820F0u: goto label_4820f0;
            case 0x4820F8u: goto label_4820f8;
            case 0x482100u: goto label_482100;
            case 0x482108u: goto label_482108;
            case 0x482110u: goto label_482110;
            case 0x482118u: goto label_482118;
            case 0x482120u: goto label_482120;
            case 0x482128u: goto label_482128;
            case 0x482130u: goto label_482130;
            case 0x482138u: goto label_482138;
            case 0x482140u: goto label_482140;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482060u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x482068u;
label_482068:
    // 0x482068: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x482068u;
    {
        const bool branch_taken_0x482068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482068u;
        // 0x48206c: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482068) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482070u;
label_482070:
    // 0x482070: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x482070u;
    {
        const bool branch_taken_0x482070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482070u;
        // 0x482074: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482070) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482078u;
label_482078:
    // 0x482078: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x482078u;
    {
        const bool branch_taken_0x482078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482078u;
        // 0x48207c: 0x24050053  addiu       $a1, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482078) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482080u;
label_482080:
    // 0x482080: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x482080u;
    {
        const bool branch_taken_0x482080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482080u;
        // 0x482084: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482080) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482088u;
label_482088:
    // 0x482088: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x482088u;
    {
        const bool branch_taken_0x482088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482088u;
        // 0x48208c: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482088) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482090u;
label_482090:
    // 0x482090: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x482090u;
    {
        const bool branch_taken_0x482090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482090u;
        // 0x482094: 0x24050056  addiu       $a1, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482090) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482098u;
label_482098:
    // 0x482098: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x482098u;
    {
        const bool branch_taken_0x482098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482098u;
        // 0x48209c: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482098) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820A0u;
label_4820a0:
    // 0x4820a0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4820A0u;
    {
        const bool branch_taken_0x4820a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820A0u;
        // 0x4820a4: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820a0) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820A8u;
label_4820a8:
    // 0x4820a8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4820A8u;
    {
        const bool branch_taken_0x4820a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820A8u;
        // 0x4820ac: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820a8) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820B0u;
label_4820b0:
    // 0x4820b0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4820B0u;
    {
        const bool branch_taken_0x4820b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820B0u;
        // 0x4820b4: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820b0) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820B8u;
label_4820b8:
    // 0x4820b8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4820B8u;
    {
        const bool branch_taken_0x4820b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820B8u;
        // 0x4820bc: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820b8) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820C0u;
label_4820c0:
    // 0x4820c0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4820C0u;
    {
        const bool branch_taken_0x4820c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820C0u;
        // 0x4820c4: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820c0) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820C8u;
label_4820c8:
    // 0x4820c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4820C8u;
    {
        const bool branch_taken_0x4820c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820C8u;
        // 0x4820cc: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820c8) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820D0u;
label_4820d0:
    // 0x4820d0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4820D0u;
    {
        const bool branch_taken_0x4820d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820D0u;
        // 0x4820d4: 0x2405005e  addiu       $a1, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820d0) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820D8u;
label_4820d8:
    // 0x4820d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4820D8u;
    {
        const bool branch_taken_0x4820d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820D8u;
        // 0x4820dc: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820d8) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820E0u;
label_4820e0:
    // 0x4820e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4820E0u;
    {
        const bool branch_taken_0x4820e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820E0u;
        // 0x4820e4: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820e0) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820E8u;
label_4820e8:
    // 0x4820e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4820E8u;
    {
        const bool branch_taken_0x4820e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820E8u;
        // 0x4820ec: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820e8) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820F0u;
label_4820f0:
    // 0x4820f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4820F0u;
    {
        const bool branch_taken_0x4820f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820F0u;
        // 0x4820f4: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820f0) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x4820F8u;
label_4820f8:
    // 0x4820f8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4820F8u;
    {
        const bool branch_taken_0x4820f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4820FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4820F8u;
        // 0x4820fc: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4820f8) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482100u;
label_482100:
    // 0x482100: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x482100u;
    {
        const bool branch_taken_0x482100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482100u;
        // 0x482104: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482100) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482108u;
label_482108:
    // 0x482108: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x482108u;
    {
        const bool branch_taken_0x482108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482108u;
        // 0x48210c: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482108) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482110u;
label_482110:
    // 0x482110: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x482110u;
    {
        const bool branch_taken_0x482110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482110u;
        // 0x482114: 0x24050066  addiu       $a1, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482110) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482118u;
label_482118:
    // 0x482118: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x482118u;
    {
        const bool branch_taken_0x482118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482118u;
        // 0x48211c: 0x24050067  addiu       $a1, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482118) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482120u;
label_482120:
    // 0x482120: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x482120u;
    {
        const bool branch_taken_0x482120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482120u;
        // 0x482124: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482120) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482128u;
label_482128:
    // 0x482128: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x482128u;
    {
        const bool branch_taken_0x482128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482128u;
        // 0x48212c: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482128) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482130u;
label_482130:
    // 0x482130: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x482130u;
    {
        const bool branch_taken_0x482130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482130u;
        // 0x482134: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482130) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482138u;
label_482138:
    // 0x482138: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x482138u;
    {
        const bool branch_taken_0x482138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482138u;
        // 0x48213c: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482138) {
            ctx->pc = 0x482144u;
            goto label_482144;
        }
    }
    ctx->pc = 0x482140u;
label_482140:
    // 0x482140: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x482140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_482144:
    // 0x482144: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x482144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x482148: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x482148u;
    SET_GPR_U32(ctx, 31, 0x482150u);
    ctx->pc = 0x48214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482148u;
    // 0x48214c: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x482148u, 0x482150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482150u;
label_482150:
    // 0x482150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482154: 0x3e00008  jr          $ra
    ctx->pc = 0x482154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482154u;
        // 0x482158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48215Cu;
    // 0x48215c: 0x0  nop
    ctx->pc = 0x48215cu;
    // NOP
}
