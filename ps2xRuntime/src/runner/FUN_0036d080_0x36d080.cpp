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

// Function: FUN_0036d080
// Address: 0x36d080 - 0x36d1a4
void FUN_0036d080_0x36d080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d080_0x36d080");
#endif

    switch (ctx->pc) {
        case 0x36d080u: goto label_36d080;
        case 0x36d084u: goto label_36d084;
        case 0x36d088u: goto label_36d088;
        case 0x36d08cu: goto label_36d08c;
        case 0x36d090u: goto label_36d090;
        case 0x36d094u: goto label_36d094;
        case 0x36d098u: goto label_36d098;
        case 0x36d09cu: goto label_36d09c;
        case 0x36d0a0u: goto label_36d0a0;
        case 0x36d0a4u: goto label_36d0a4;
        case 0x36d0a8u: goto label_36d0a8;
        case 0x36d0acu: goto label_36d0ac;
        case 0x36d0b0u: goto label_36d0b0;
        case 0x36d0b4u: goto label_36d0b4;
        case 0x36d0b8u: goto label_36d0b8;
        case 0x36d0bcu: goto label_36d0bc;
        case 0x36d0c0u: goto label_36d0c0;
        case 0x36d0c4u: goto label_36d0c4;
        case 0x36d0c8u: goto label_36d0c8;
        case 0x36d0ccu: goto label_36d0cc;
        case 0x36d0d0u: goto label_36d0d0;
        case 0x36d0d4u: goto label_36d0d4;
        case 0x36d0d8u: goto label_36d0d8;
        case 0x36d0dcu: goto label_36d0dc;
        case 0x36d0e0u: goto label_36d0e0;
        case 0x36d0e4u: goto label_36d0e4;
        case 0x36d0e8u: goto label_36d0e8;
        case 0x36d0ecu: goto label_36d0ec;
        case 0x36d0f0u: goto label_36d0f0;
        case 0x36d0f4u: goto label_36d0f4;
        case 0x36d0f8u: goto label_36d0f8;
        case 0x36d0fcu: goto label_36d0fc;
        case 0x36d100u: goto label_36d100;
        case 0x36d104u: goto label_36d104;
        case 0x36d108u: goto label_36d108;
        case 0x36d10cu: goto label_36d10c;
        case 0x36d110u: goto label_36d110;
        case 0x36d114u: goto label_36d114;
        case 0x36d118u: goto label_36d118;
        case 0x36d11cu: goto label_36d11c;
        case 0x36d120u: goto label_36d120;
        case 0x36d124u: goto label_36d124;
        case 0x36d128u: goto label_36d128;
        case 0x36d12cu: goto label_36d12c;
        case 0x36d130u: goto label_36d130;
        case 0x36d134u: goto label_36d134;
        case 0x36d138u: goto label_36d138;
        case 0x36d13cu: goto label_36d13c;
        case 0x36d140u: goto label_36d140;
        case 0x36d144u: goto label_36d144;
        case 0x36d148u: goto label_36d148;
        case 0x36d14cu: goto label_36d14c;
        case 0x36d150u: goto label_36d150;
        case 0x36d154u: goto label_36d154;
        case 0x36d158u: goto label_36d158;
        case 0x36d15cu: goto label_36d15c;
        case 0x36d160u: goto label_36d160;
        case 0x36d164u: goto label_36d164;
        case 0x36d168u: goto label_36d168;
        case 0x36d16cu: goto label_36d16c;
        case 0x36d170u: goto label_36d170;
        case 0x36d174u: goto label_36d174;
        case 0x36d178u: goto label_36d178;
        case 0x36d17cu: goto label_36d17c;
        case 0x36d180u: goto label_36d180;
        case 0x36d184u: goto label_36d184;
        case 0x36d188u: goto label_36d188;
        case 0x36d18cu: goto label_36d18c;
        case 0x36d190u: goto label_36d190;
        case 0x36d194u: goto label_36d194;
        case 0x36d198u: goto label_36d198;
        case 0x36d19cu: goto label_36d19c;
        case 0x36d1a0u: goto label_36d1a0;
        default: break;
    }

    ctx->pc = 0x36d080u;

label_36d080:
    // 0x36d080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36d080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36d084:
    // 0x36d084: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x36d084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d088:
    // 0x36d088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d08c:
    // 0x36d08c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x36d08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d090:
    // 0x36d090: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_36d094:
    if (ctx->pc == 0x36D094u) {
        ctx->pc = 0x36D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D090u;
        // 0x36d094: 0x2ca2000c  sltiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D098u;
        goto label_36d098;
    }
    ctx->pc = 0x36D090u;
    {
        const bool branch_taken_0x36d090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D090u;
        // 0x36d094: 0x2ca2000c  sltiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d090) {
            ctx->pc = 0x36D194u;
            goto label_36d194;
        }
    }
    ctx->pc = 0x36D098u;
label_36d098:
    // 0x36d098: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_36d09c:
    if (ctx->pc == 0x36D09Cu) {
        ctx->pc = 0x36D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D098u;
        // 0x36d09c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0A0u;
        goto label_36d0a0;
    }
    ctx->pc = 0x36D098u;
    {
        const bool branch_taken_0x36d098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D098u;
        // 0x36d09c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d098) {
            ctx->pc = 0x36D194u;
            goto label_36d194;
        }
    }
    ctx->pc = 0x36D0A0u;
label_36d0a0:
    // 0x36d0a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x36d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_36d0a4:
    // 0x36d0a4: 0x2442f620  addiu       $v0, $v0, -0x9E0
    ctx->pc = 0x36d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964768));
label_36d0a8:
    // 0x36d0a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x36d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_36d0ac:
    // 0x36d0ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x36d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_36d0b0:
    // 0x36d0b0: 0x800008  jr          $a0
label_36d0b4:
    if (ctx->pc == 0x36D0B4u) {
        ctx->pc = 0x36D0B8u;
        goto label_36d0b8;
    }
    ctx->pc = 0x36D0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x36D0B8u: goto label_36d0b8;
            case 0x36D0C8u: goto label_36d0c8;
            case 0x36D0D8u: goto label_36d0d8;
            case 0x36D0E8u: goto label_36d0e8;
            case 0x36D0F8u: goto label_36d0f8;
            case 0x36D108u: goto label_36d108;
            case 0x36D118u: goto label_36d118;
            case 0x36D128u: goto label_36d128;
            case 0x36D138u: goto label_36d138;
            case 0x36D148u: goto label_36d148;
            case 0x36D158u: goto label_36d158;
            case 0x36D168u: goto label_36d168;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D0B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x36D0B8u;
label_36d0b8:
    // 0x36d0b8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0bc:
    // 0x36d0bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0c0:
    // 0x36d0c0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_36d0c4:
    if (ctx->pc == 0x36D0C4u) {
        ctx->pc = 0x36D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0C0u;
        // 0x36d0c4: 0x24a5f560  addiu       $a1, $a1, -0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0C8u;
        goto label_36d0c8;
    }
    ctx->pc = 0x36D0C0u;
    {
        const bool branch_taken_0x36d0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0C0u;
        // 0x36d0c4: 0x24a5f560  addiu       $a1, $a1, -0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0c0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0C8u;
label_36d0c8:
    // 0x36d0c8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0cc:
    // 0x36d0cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0d0:
    // 0x36d0d0: 0x10000028  b           . + 4 + (0x28 << 2)
label_36d0d4:
    if (ctx->pc == 0x36D0D4u) {
        ctx->pc = 0x36D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0D0u;
        // 0x36d0d4: 0x24a5f570  addiu       $a1, $a1, -0xA90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0D8u;
        goto label_36d0d8;
    }
    ctx->pc = 0x36D0D0u;
    {
        const bool branch_taken_0x36d0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0D0u;
        // 0x36d0d4: 0x24a5f570  addiu       $a1, $a1, -0xA90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0d0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0D8u;
label_36d0d8:
    // 0x36d0d8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0dc:
    // 0x36d0dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0e0:
    // 0x36d0e0: 0x10000024  b           . + 4 + (0x24 << 2)
label_36d0e4:
    if (ctx->pc == 0x36D0E4u) {
        ctx->pc = 0x36D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0E0u;
        // 0x36d0e4: 0x24a5f580  addiu       $a1, $a1, -0xA80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0E8u;
        goto label_36d0e8;
    }
    ctx->pc = 0x36D0E0u;
    {
        const bool branch_taken_0x36d0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0E0u;
        // 0x36d0e4: 0x24a5f580  addiu       $a1, $a1, -0xA80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0e0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0E8u;
label_36d0e8:
    // 0x36d0e8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0ec:
    // 0x36d0ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d0f0:
    // 0x36d0f0: 0x10000020  b           . + 4 + (0x20 << 2)
label_36d0f4:
    if (ctx->pc == 0x36D0F4u) {
        ctx->pc = 0x36D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0F0u;
        // 0x36d0f4: 0x24a5f590  addiu       $a1, $a1, -0xA70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D0F8u;
        goto label_36d0f8;
    }
    ctx->pc = 0x36D0F0u;
    {
        const bool branch_taken_0x36d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D0F0u;
        // 0x36d0f4: 0x24a5f590  addiu       $a1, $a1, -0xA70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d0f0) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D0F8u;
label_36d0f8:
    // 0x36d0f8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d0fc:
    // 0x36d0fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d100:
    // 0x36d100: 0x1000001c  b           . + 4 + (0x1C << 2)
label_36d104:
    if (ctx->pc == 0x36D104u) {
        ctx->pc = 0x36D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D100u;
        // 0x36d104: 0x24a5f5a0  addiu       $a1, $a1, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D108u;
        goto label_36d108;
    }
    ctx->pc = 0x36D100u;
    {
        const bool branch_taken_0x36d100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D100u;
        // 0x36d104: 0x24a5f5a0  addiu       $a1, $a1, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d100) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D108u;
label_36d108:
    // 0x36d108: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d10c:
    // 0x36d10c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d110:
    // 0x36d110: 0x10000018  b           . + 4 + (0x18 << 2)
label_36d114:
    if (ctx->pc == 0x36D114u) {
        ctx->pc = 0x36D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D110u;
        // 0x36d114: 0x24a5f5b0  addiu       $a1, $a1, -0xA50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D118u;
        goto label_36d118;
    }
    ctx->pc = 0x36D110u;
    {
        const bool branch_taken_0x36d110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D110u;
        // 0x36d114: 0x24a5f5b0  addiu       $a1, $a1, -0xA50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d110) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D118u;
label_36d118:
    // 0x36d118: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d118u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d11c:
    // 0x36d11c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d120:
    // 0x36d120: 0x10000014  b           . + 4 + (0x14 << 2)
label_36d124:
    if (ctx->pc == 0x36D124u) {
        ctx->pc = 0x36D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D120u;
        // 0x36d124: 0x24a5f5c0  addiu       $a1, $a1, -0xA40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D128u;
        goto label_36d128;
    }
    ctx->pc = 0x36D120u;
    {
        const bool branch_taken_0x36d120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D120u;
        // 0x36d124: 0x24a5f5c0  addiu       $a1, $a1, -0xA40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d120) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D128u;
label_36d128:
    // 0x36d128: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d12c:
    // 0x36d12c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d130:
    // 0x36d130: 0x10000010  b           . + 4 + (0x10 << 2)
label_36d134:
    if (ctx->pc == 0x36D134u) {
        ctx->pc = 0x36D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D130u;
        // 0x36d134: 0x24a5f5d0  addiu       $a1, $a1, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D138u;
        goto label_36d138;
    }
    ctx->pc = 0x36D130u;
    {
        const bool branch_taken_0x36d130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D130u;
        // 0x36d134: 0x24a5f5d0  addiu       $a1, $a1, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d130) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D138u;
label_36d138:
    // 0x36d138: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d138u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d13c:
    // 0x36d13c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d140:
    // 0x36d140: 0x1000000c  b           . + 4 + (0xC << 2)
label_36d144:
    if (ctx->pc == 0x36D144u) {
        ctx->pc = 0x36D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D140u;
        // 0x36d144: 0x24a5f5e0  addiu       $a1, $a1, -0xA20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D148u;
        goto label_36d148;
    }
    ctx->pc = 0x36D140u;
    {
        const bool branch_taken_0x36d140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D140u;
        // 0x36d144: 0x24a5f5e0  addiu       $a1, $a1, -0xA20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d140) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D148u;
label_36d148:
    // 0x36d148: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d14c:
    // 0x36d14c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d150:
    // 0x36d150: 0x10000008  b           . + 4 + (0x8 << 2)
label_36d154:
    if (ctx->pc == 0x36D154u) {
        ctx->pc = 0x36D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D150u;
        // 0x36d154: 0x24a5f5f0  addiu       $a1, $a1, -0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D158u;
        goto label_36d158;
    }
    ctx->pc = 0x36D150u;
    {
        const bool branch_taken_0x36d150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D150u;
        // 0x36d154: 0x24a5f5f0  addiu       $a1, $a1, -0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d150) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D158u;
label_36d158:
    // 0x36d158: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d158u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d15c:
    // 0x36d15c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d160:
    // 0x36d160: 0x10000004  b           . + 4 + (0x4 << 2)
label_36d164:
    if (ctx->pc == 0x36D164u) {
        ctx->pc = 0x36D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D160u;
        // 0x36d164: 0x24a5f600  addiu       $a1, $a1, -0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D168u;
        goto label_36d168;
    }
    ctx->pc = 0x36D160u;
    {
        const bool branch_taken_0x36d160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D160u;
        // 0x36d164: 0x24a5f600  addiu       $a1, $a1, -0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d160) {
            ctx->pc = 0x36D174u;
            goto label_36d174;
        }
    }
    ctx->pc = 0x36D168u;
label_36d168:
    // 0x36d168: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x36d168u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_36d16c:
    // 0x36d16c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36d16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36d170:
    // 0x36d170: 0x24a5f610  addiu       $a1, $a1, -0x9F0
    ctx->pc = 0x36d170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964752));
label_36d174:
    // 0x36d174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36d174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d178:
    // 0x36d178: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36d178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36d17c:
    // 0x36d17c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36d17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36d180:
    // 0x36d180: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36d180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36d184:
    // 0x36d184: 0x40f809  jalr        $v0
label_36d188:
    if (ctx->pc == 0x36D188u) {
        ctx->pc = 0x36D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D184u;
        // 0x36d188: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D18Cu;
        goto label_36d18c;
    }
    ctx->pc = 0x36D184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D18Cu);
        ctx->pc = 0x36D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D184u;
        // 0x36d188: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D184u, 0x36D18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D18Cu;
label_36d18c:
    // 0x36d18c: 0x10000003  b           . + 4 + (0x3 << 2)
label_36d190:
    if (ctx->pc == 0x36D190u) {
        ctx->pc = 0x36D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D18Cu;
        // 0x36d190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D194u;
        goto label_36d194;
    }
    ctx->pc = 0x36D18Cu;
    {
        const bool branch_taken_0x36d18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D18Cu;
        // 0x36d190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d18c) {
            ctx->pc = 0x36D19Cu;
            goto label_36d19c;
        }
    }
    ctx->pc = 0x36D194u;
label_36d194:
    // 0x36d194: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36d194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d198:
    // 0x36d198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d19c:
    // 0x36d19c: 0x3e00008  jr          $ra
label_36d1a0:
    if (ctx->pc == 0x36D1A0u) {
        ctx->pc = 0x36D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D19Cu;
        // 0x36d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D1A4u;
        goto label_fallthrough_0x36d19c;
    }
    ctx->pc = 0x36D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D19Cu;
        // 0x36d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d19c:
    ctx->pc = 0x36D1A4u;
}
