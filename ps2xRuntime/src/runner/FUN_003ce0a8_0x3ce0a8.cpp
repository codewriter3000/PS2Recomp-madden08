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

// Function: FUN_003ce0a8
// Address: 0x3ce0a8 - 0x3ce188
void FUN_003ce0a8_0x3ce0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce0a8_0x3ce0a8");
#endif

    switch (ctx->pc) {
        case 0x3ce0a8u: goto label_3ce0a8;
        case 0x3ce0acu: goto label_3ce0ac;
        case 0x3ce0b0u: goto label_3ce0b0;
        case 0x3ce0b4u: goto label_3ce0b4;
        case 0x3ce0b8u: goto label_3ce0b8;
        case 0x3ce0bcu: goto label_3ce0bc;
        case 0x3ce0c0u: goto label_3ce0c0;
        case 0x3ce0c4u: goto label_3ce0c4;
        case 0x3ce0c8u: goto label_3ce0c8;
        case 0x3ce0ccu: goto label_3ce0cc;
        case 0x3ce0d0u: goto label_3ce0d0;
        case 0x3ce0d4u: goto label_3ce0d4;
        case 0x3ce0d8u: goto label_3ce0d8;
        case 0x3ce0dcu: goto label_3ce0dc;
        case 0x3ce0e0u: goto label_3ce0e0;
        case 0x3ce0e4u: goto label_3ce0e4;
        case 0x3ce0e8u: goto label_3ce0e8;
        case 0x3ce0ecu: goto label_3ce0ec;
        case 0x3ce0f0u: goto label_3ce0f0;
        case 0x3ce0f4u: goto label_3ce0f4;
        case 0x3ce0f8u: goto label_3ce0f8;
        case 0x3ce0fcu: goto label_3ce0fc;
        case 0x3ce100u: goto label_3ce100;
        case 0x3ce104u: goto label_3ce104;
        case 0x3ce108u: goto label_3ce108;
        case 0x3ce10cu: goto label_3ce10c;
        case 0x3ce110u: goto label_3ce110;
        case 0x3ce114u: goto label_3ce114;
        case 0x3ce118u: goto label_3ce118;
        case 0x3ce11cu: goto label_3ce11c;
        case 0x3ce120u: goto label_3ce120;
        case 0x3ce124u: goto label_3ce124;
        case 0x3ce128u: goto label_3ce128;
        case 0x3ce12cu: goto label_3ce12c;
        case 0x3ce130u: goto label_3ce130;
        case 0x3ce134u: goto label_3ce134;
        case 0x3ce138u: goto label_3ce138;
        case 0x3ce13cu: goto label_3ce13c;
        case 0x3ce140u: goto label_3ce140;
        case 0x3ce144u: goto label_3ce144;
        case 0x3ce148u: goto label_3ce148;
        case 0x3ce14cu: goto label_3ce14c;
        case 0x3ce150u: goto label_3ce150;
        case 0x3ce154u: goto label_3ce154;
        case 0x3ce158u: goto label_3ce158;
        case 0x3ce15cu: goto label_3ce15c;
        case 0x3ce160u: goto label_3ce160;
        case 0x3ce164u: goto label_3ce164;
        case 0x3ce168u: goto label_3ce168;
        case 0x3ce16cu: goto label_3ce16c;
        case 0x3ce170u: goto label_3ce170;
        case 0x3ce174u: goto label_3ce174;
        case 0x3ce178u: goto label_3ce178;
        case 0x3ce17cu: goto label_3ce17c;
        case 0x3ce180u: goto label_3ce180;
        case 0x3ce184u: goto label_3ce184;
        default: break;
    }

    ctx->pc = 0x3ce0a8u;

label_3ce0a8:
    // 0x3ce0a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce0ac:
    // 0x3ce0ac: 0x24a30020  addiu       $v1, $a1, 0x20
    ctx->pc = 0x3ce0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_3ce0b0:
    // 0x3ce0b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce0b4:
    // 0x3ce0b4: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x3ce0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_3ce0b8:
    // 0x3ce0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce0bc:
    // 0x3ce0bc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_3ce0c0:
    if (ctx->pc == 0x3CE0C0u) {
        ctx->pc = 0x3CE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0BCu;
        // 0x3ce0c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0C4u;
        goto label_3ce0c4;
    }
    ctx->pc = 0x3CE0BCu;
    {
        const bool branch_taken_0x3ce0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0BCu;
        // 0x3ce0c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0bc) {
            ctx->pc = 0x3CE158u;
            goto label_3ce158;
        }
    }
    ctx->pc = 0x3CE0C4u;
label_3ce0c4:
    // 0x3ce0c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3ce0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3ce0c8:
    // 0x3ce0c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ce0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3ce0cc:
    // 0x3ce0cc: 0x2442b160  addiu       $v0, $v0, -0x4EA0
    ctx->pc = 0x3ce0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947168));
label_3ce0d0:
    // 0x3ce0d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ce0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ce0d4:
    // 0x3ce0d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ce0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ce0d8:
    // 0x3ce0d8: 0x800008  jr          $a0
label_3ce0dc:
    if (ctx->pc == 0x3CE0DCu) {
        ctx->pc = 0x3CE0E0u;
        goto label_3ce0e0;
    }
    ctx->pc = 0x3CE0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CE0E0u: goto label_3ce0e0;
            case 0x3CE0ECu: goto label_3ce0ec;
            case 0x3CE0F8u: goto label_3ce0f8;
            case 0x3CE104u: goto label_3ce104;
            case 0x3CE110u: goto label_3ce110;
            case 0x3CE11Cu: goto label_3ce11c;
            case 0x3CE128u: goto label_3ce128;
            case 0x3CE134u: goto label_3ce134;
            case 0x3CE158u: goto label_3ce158;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE0D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CE0E0u;
label_3ce0e0:
    // 0x3ce0e0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce0e4:
    // 0x3ce0e4: 0x10000015  b           . + 4 + (0x15 << 2)
label_3ce0e8:
    if (ctx->pc == 0x3CE0E8u) {
        ctx->pc = 0x3CE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0E4u;
        // 0x3ce0e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0ECu;
        goto label_3ce0ec;
    }
    ctx->pc = 0x3CE0E4u;
    {
        const bool branch_taken_0x3ce0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0E4u;
        // 0x3ce0e8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0e4) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE0ECu;
label_3ce0ec:
    // 0x3ce0ec: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce0f0:
    // 0x3ce0f0: 0x10000012  b           . + 4 + (0x12 << 2)
label_3ce0f4:
    if (ctx->pc == 0x3CE0F4u) {
        ctx->pc = 0x3CE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0F0u;
        // 0x3ce0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE0F8u;
        goto label_3ce0f8;
    }
    ctx->pc = 0x3CE0F0u;
    {
        const bool branch_taken_0x3ce0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0F0u;
        // 0x3ce0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0f0) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE0F8u;
label_3ce0f8:
    // 0x3ce0f8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce0fc:
    // 0x3ce0fc: 0x1000000f  b           . + 4 + (0xF << 2)
label_3ce100:
    if (ctx->pc == 0x3CE100u) {
        ctx->pc = 0x3CE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0FCu;
        // 0x3ce100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE104u;
        goto label_3ce104;
    }
    ctx->pc = 0x3CE0FCu;
    {
        const bool branch_taken_0x3ce0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE0FCu;
        // 0x3ce100: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce0fc) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE104u;
label_3ce104:
    // 0x3ce104: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce108:
    // 0x3ce108: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ce10c:
    if (ctx->pc == 0x3CE10Cu) {
        ctx->pc = 0x3CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE108u;
        // 0x3ce10c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE110u;
        goto label_3ce110;
    }
    ctx->pc = 0x3CE108u;
    {
        const bool branch_taken_0x3ce108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE108u;
        // 0x3ce10c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce108) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE110u;
label_3ce110:
    // 0x3ce110: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce114:
    // 0x3ce114: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce118:
    if (ctx->pc == 0x3CE118u) {
        ctx->pc = 0x3CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE114u;
        // 0x3ce118: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE11Cu;
        goto label_3ce11c;
    }
    ctx->pc = 0x3CE114u;
    {
        const bool branch_taken_0x3ce114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE114u;
        // 0x3ce118: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce114) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE11Cu;
label_3ce11c:
    // 0x3ce11c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce120:
    // 0x3ce120: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ce124:
    if (ctx->pc == 0x3CE124u) {
        ctx->pc = 0x3CE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE120u;
        // 0x3ce124: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE128u;
        goto label_3ce128;
    }
    ctx->pc = 0x3CE120u;
    {
        const bool branch_taken_0x3ce120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE120u;
        // 0x3ce124: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce120) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE128u;
label_3ce128:
    // 0x3ce128: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce12c:
    // 0x3ce12c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ce130:
    if (ctx->pc == 0x3CE130u) {
        ctx->pc = 0x3CE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE12Cu;
        // 0x3ce130: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE134u;
        goto label_3ce134;
    }
    ctx->pc = 0x3CE12Cu;
    {
        const bool branch_taken_0x3ce12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE12Cu;
        // 0x3ce130: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce12c) {
            ctx->pc = 0x3CE13Cu;
            goto label_3ce13c;
        }
    }
    ctx->pc = 0x3CE134u;
label_3ce134:
    // 0x3ce134: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce138:
    // 0x3ce138: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3ce138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3ce13c:
    // 0x3ce13c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce140:
    // 0x3ce140: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce144:
    // 0x3ce144: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce148:
    // 0x3ce148: 0x60f809  jalr        $v1
label_3ce14c:
    if (ctx->pc == 0x3CE14Cu) {
        ctx->pc = 0x3CE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE148u;
        // 0x3ce14c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE150u;
        goto label_3ce150;
    }
    ctx->pc = 0x3CE148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE150u);
        ctx->pc = 0x3CE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE148u;
        // 0x3ce14c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE148u, 0x3CE150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE150u;
label_3ce150:
    // 0x3ce150: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce154:
    if (ctx->pc == 0x3CE154u) {
        ctx->pc = 0x3CE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE150u;
        // 0x3ce154: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE158u;
        goto label_3ce158;
    }
    ctx->pc = 0x3CE150u;
    {
        const bool branch_taken_0x3ce150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE150u;
        // 0x3ce154: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce150) {
            ctx->pc = 0x3CE178u;
            goto label_3ce178;
        }
    }
    ctx->pc = 0x3CE158u;
label_3ce158:
    // 0x3ce158: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce15c:
    // 0x3ce15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce160:
    // 0x3ce160: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce164:
    // 0x3ce164: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce168:
    // 0x3ce168: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce16c:
    // 0x3ce16c: 0x60f809  jalr        $v1
label_3ce170:
    if (ctx->pc == 0x3CE170u) {
        ctx->pc = 0x3CE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE16Cu;
        // 0x3ce170: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE174u;
        goto label_3ce174;
    }
    ctx->pc = 0x3CE16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE174u);
        ctx->pc = 0x3CE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE16Cu;
        // 0x3ce170: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE16Cu, 0x3CE174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE174u;
label_3ce174:
    // 0x3ce174: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ce174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ce178:
    // 0x3ce178: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce17c:
    // 0x3ce17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce180:
    // 0x3ce180: 0x3e00008  jr          $ra
label_3ce184:
    if (ctx->pc == 0x3CE184u) {
        ctx->pc = 0x3CE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE180u;
        // 0x3ce184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE188u;
        goto label_fallthrough_0x3ce180;
    }
    ctx->pc = 0x3CE180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE180u;
        // 0x3ce184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce180:
    ctx->pc = 0x3CE188u;
}
