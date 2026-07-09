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

// Function: FUN_003100e0
// Address: 0x3100e0 - 0x310224
void FUN_003100e0_0x3100e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003100e0_0x3100e0");
#endif

    switch (ctx->pc) {
        case 0x3100e0u: goto label_3100e0;
        case 0x3100e4u: goto label_3100e4;
        case 0x3100e8u: goto label_3100e8;
        case 0x3100ecu: goto label_3100ec;
        case 0x3100f0u: goto label_3100f0;
        case 0x3100f4u: goto label_3100f4;
        case 0x3100f8u: goto label_3100f8;
        case 0x3100fcu: goto label_3100fc;
        case 0x310100u: goto label_310100;
        case 0x310104u: goto label_310104;
        case 0x310108u: goto label_310108;
        case 0x31010cu: goto label_31010c;
        case 0x310110u: goto label_310110;
        case 0x310114u: goto label_310114;
        case 0x310118u: goto label_310118;
        case 0x31011cu: goto label_31011c;
        case 0x310120u: goto label_310120;
        case 0x310124u: goto label_310124;
        case 0x310128u: goto label_310128;
        case 0x31012cu: goto label_31012c;
        case 0x310130u: goto label_310130;
        case 0x310134u: goto label_310134;
        case 0x310138u: goto label_310138;
        case 0x31013cu: goto label_31013c;
        case 0x310140u: goto label_310140;
        case 0x310144u: goto label_310144;
        case 0x310148u: goto label_310148;
        case 0x31014cu: goto label_31014c;
        case 0x310150u: goto label_310150;
        case 0x310154u: goto label_310154;
        case 0x310158u: goto label_310158;
        case 0x31015cu: goto label_31015c;
        case 0x310160u: goto label_310160;
        case 0x310164u: goto label_310164;
        case 0x310168u: goto label_310168;
        case 0x31016cu: goto label_31016c;
        case 0x310170u: goto label_310170;
        case 0x310174u: goto label_310174;
        case 0x310178u: goto label_310178;
        case 0x31017cu: goto label_31017c;
        case 0x310180u: goto label_310180;
        case 0x310184u: goto label_310184;
        case 0x310188u: goto label_310188;
        case 0x31018cu: goto label_31018c;
        case 0x310190u: goto label_310190;
        case 0x310194u: goto label_310194;
        case 0x310198u: goto label_310198;
        case 0x31019cu: goto label_31019c;
        case 0x3101a0u: goto label_3101a0;
        case 0x3101a4u: goto label_3101a4;
        case 0x3101a8u: goto label_3101a8;
        case 0x3101acu: goto label_3101ac;
        case 0x3101b0u: goto label_3101b0;
        case 0x3101b4u: goto label_3101b4;
        case 0x3101b8u: goto label_3101b8;
        case 0x3101bcu: goto label_3101bc;
        case 0x3101c0u: goto label_3101c0;
        case 0x3101c4u: goto label_3101c4;
        case 0x3101c8u: goto label_3101c8;
        case 0x3101ccu: goto label_3101cc;
        case 0x3101d0u: goto label_3101d0;
        case 0x3101d4u: goto label_3101d4;
        case 0x3101d8u: goto label_3101d8;
        case 0x3101dcu: goto label_3101dc;
        case 0x3101e0u: goto label_3101e0;
        case 0x3101e4u: goto label_3101e4;
        case 0x3101e8u: goto label_3101e8;
        case 0x3101ecu: goto label_3101ec;
        case 0x3101f0u: goto label_3101f0;
        case 0x3101f4u: goto label_3101f4;
        case 0x3101f8u: goto label_3101f8;
        case 0x3101fcu: goto label_3101fc;
        case 0x310200u: goto label_310200;
        case 0x310204u: goto label_310204;
        case 0x310208u: goto label_310208;
        case 0x31020cu: goto label_31020c;
        case 0x310210u: goto label_310210;
        case 0x310214u: goto label_310214;
        case 0x310218u: goto label_310218;
        case 0x31021cu: goto label_31021c;
        case 0x310220u: goto label_310220;
        default: break;
    }

    ctx->pc = 0x3100e0u;

label_3100e0:
    // 0x3100e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3100e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3100e4:
    // 0x3100e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3100e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3100e8:
    // 0x3100e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3100e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3100ec:
    // 0x3100ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3100ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3100f0:
    // 0x3100f0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3100f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3100f4:
    // 0x3100f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3100f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3100f8:
    // 0x3100f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3100f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3100fc:
    // 0x3100fc: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_310100:
    if (ctx->pc == 0x310100u) {
        ctx->pc = 0x310100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100FCu;
        // 0x310100: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310104u;
        goto label_310104;
    }
    ctx->pc = 0x3100FCu;
    {
        const bool branch_taken_0x3100fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x310100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100FCu;
        // 0x310100: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3100fc) {
            ctx->pc = 0x310188u;
            goto label_310188;
        }
    }
    ctx->pc = 0x310104u;
label_310104:
    // 0x310104: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x310104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_310108:
    // 0x310108: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31010c:
    // 0x31010c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31010cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_310110:
    // 0x310110: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x310110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_310114:
    // 0x310114: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x310114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_310118:
    // 0x310118: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x310118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31011c:
    // 0x31011c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31011cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_310120:
    // 0x310120: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x310120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_310124:
    // 0x310124: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x310124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_310128:
    // 0x310128: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x310128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31012c:
    // 0x31012c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31012cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310130:
    // 0x310130: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_310134:
    if (ctx->pc == 0x310134u) {
        ctx->pc = 0x310134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310130u;
        // 0x310134: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310138u;
        goto label_310138;
    }
    ctx->pc = 0x310130u;
    {
        const bool branch_taken_0x310130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310130) {
            ctx->pc = 0x310134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310130u;
            // 0x310134: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31014Cu;
            goto label_31014c;
        }
    }
    ctx->pc = 0x310138u;
label_310138:
    // 0x310138: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x310138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31013c:
    // 0x31013c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31013cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_310140:
    // 0x310140: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x310140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_310144:
    // 0x310144: 0x10000006  b           . + 4 + (0x6 << 2)
label_310148:
    if (ctx->pc == 0x310148u) {
        ctx->pc = 0x310148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310144u;
        // 0x310148: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31014Cu;
        goto label_31014c;
    }
    ctx->pc = 0x310144u;
    {
        const bool branch_taken_0x310144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310144u;
        // 0x310148: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310144) {
            ctx->pc = 0x310160u;
            goto label_310160;
        }
    }
    ctx->pc = 0x31014Cu;
label_31014c:
    // 0x31014c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31014cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_310150:
    // 0x310150: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x310150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_310154:
    // 0x310154: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x310154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310158:
    // 0x310158: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x310158u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31015c:
    // 0x31015c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31015cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_310160:
    // 0x310160: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x310160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_310164:
    // 0x310164: 0xc0c9d22  jal         func_327488
label_310168:
    if (ctx->pc == 0x310168u) {
        ctx->pc = 0x310168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310164u;
        // 0x310168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31016Cu;
        goto label_31016c;
    }
    ctx->pc = 0x310164u;
    SET_GPR_U32(ctx, 31, 0x31016Cu);
    ctx->pc = 0x310168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310164u;
    // 0x310168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x310164u, 0x31016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31016Cu;
label_31016c:
    // 0x31016c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_310170:
    if (ctx->pc == 0x310170u) {
        ctx->pc = 0x310170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31016Cu;
        // 0x310170: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310174u;
        goto label_310174;
    }
    ctx->pc = 0x31016Cu;
    {
        const bool branch_taken_0x31016c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31016c) {
            ctx->pc = 0x310170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31016Cu;
            // 0x310170: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3101A4u;
            goto label_3101a4;
        }
    }
    ctx->pc = 0x310174u;
label_310174:
    // 0x310174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x310174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_310178:
    // 0x310178: 0xc0c7c90  jal         func_31F240
label_31017c:
    if (ctx->pc == 0x31017Cu) {
        ctx->pc = 0x31017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310178u;
        // 0x31017c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310180u;
        goto label_310180;
    }
    ctx->pc = 0x310178u;
    SET_GPR_U32(ctx, 31, 0x310180u);
    ctx->pc = 0x31017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310178u;
    // 0x31017c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x310178u, 0x310180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310180u;
label_310180:
    // 0x310180: 0x10000008  b           . + 4 + (0x8 << 2)
label_310184:
    if (ctx->pc == 0x310184u) {
        ctx->pc = 0x310184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310180u;
        // 0x310184: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310188u;
        goto label_310188;
    }
    ctx->pc = 0x310180u;
    {
        const bool branch_taken_0x310180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310180u;
        // 0x310184: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310180) {
            ctx->pc = 0x3101A4u;
            goto label_3101a4;
        }
    }
    ctx->pc = 0x310188u;
label_310188:
    // 0x310188: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31018c:
    // 0x31018c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31018cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_310190:
    // 0x310190: 0x40f809  jalr        $v0
label_310194:
    if (ctx->pc == 0x310194u) {
        ctx->pc = 0x310194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310190u;
        // 0x310194: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310198u;
        goto label_310198;
    }
    ctx->pc = 0x310190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310198u);
        ctx->pc = 0x310194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310190u;
        // 0x310194: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310190u, 0x310198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310198u;
label_310198:
    // 0x310198: 0xc0c4dba  jal         func_3136E8
label_31019c:
    if (ctx->pc == 0x31019Cu) {
        ctx->pc = 0x31019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310198u;
        // 0x31019c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101A0u;
        goto label_3101a0;
    }
    ctx->pc = 0x310198u;
    SET_GPR_U32(ctx, 31, 0x3101A0u);
    ctx->pc = 0x31019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310198u;
    // 0x31019c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x310198u, 0x3101A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101A0u;
label_3101a0:
    // 0x3101a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3101a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3101a4:
    // 0x3101a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3101a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3101a8:
    // 0x3101a8: 0xc0c658a  jal         func_319628
label_3101ac:
    if (ctx->pc == 0x3101ACu) {
        ctx->pc = 0x3101ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101A8u;
        // 0x3101ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101B0u;
        goto label_3101b0;
    }
    ctx->pc = 0x3101A8u;
    SET_GPR_U32(ctx, 31, 0x3101B0u);
    ctx->pc = 0x3101ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101A8u;
    // 0x3101ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x3101A8u, 0x3101B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101B0u;
label_3101b0:
    // 0x3101b0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x3101b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3101b4:
    // 0x3101b4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3101b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3101b8:
    // 0x3101b8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3101b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3101bc:
    // 0x3101bc: 0xc0c9d30  jal         func_3274C0
label_3101c0:
    if (ctx->pc == 0x3101C0u) {
        ctx->pc = 0x3101C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101BCu;
        // 0x3101c0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101C4u;
        goto label_3101c4;
    }
    ctx->pc = 0x3101BCu;
    SET_GPR_U32(ctx, 31, 0x3101C4u);
    ctx->pc = 0x3101C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101BCu;
    // 0x3101c0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3101BCu, 0x3101C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101C4u;
label_3101c4:
    // 0x3101c4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3101c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3101c8:
    // 0x3101c8: 0xc0c9d5e  jal         func_327578
label_3101cc:
    if (ctx->pc == 0x3101CCu) {
        ctx->pc = 0x3101CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101C8u;
        // 0x3101cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101D0u;
        goto label_3101d0;
    }
    ctx->pc = 0x3101C8u;
    SET_GPR_U32(ctx, 31, 0x3101D0u);
    ctx->pc = 0x3101CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101C8u;
    // 0x3101cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3101C8u, 0x3101D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101D0u;
label_3101d0:
    // 0x3101d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3101d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3101d4:
    // 0x3101d4: 0xc0c9d42  jal         func_327508
label_3101d8:
    if (ctx->pc == 0x3101D8u) {
        ctx->pc = 0x3101D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101D4u;
        // 0x3101d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101DCu;
        goto label_3101dc;
    }
    ctx->pc = 0x3101D4u;
    SET_GPR_U32(ctx, 31, 0x3101DCu);
    ctx->pc = 0x3101D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101D4u;
    // 0x3101d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3101D4u, 0x3101DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101DCu;
label_3101dc:
    // 0x3101dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3101dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3101e0:
    // 0x3101e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3101e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3101e4:
    // 0x3101e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3101e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3101e8:
    // 0x3101e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3101e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3101ec:
    // 0x3101ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3101f0:
    if (ctx->pc == 0x3101F0u) {
        ctx->pc = 0x3101F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101ECu;
        // 0x3101f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101F4u;
        goto label_3101f4;
    }
    ctx->pc = 0x3101ECu;
    {
        const bool branch_taken_0x3101ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3101F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101ECu;
        // 0x3101f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3101ec) {
            ctx->pc = 0x310208u;
            goto label_310208;
        }
    }
    ctx->pc = 0x3101F4u;
label_3101f4:
    // 0x3101f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3101f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3101f8:
    // 0x3101f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3101f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3101fc:
    // 0x3101fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3101fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310200:
    // 0x310200: 0xa0f809  jalr        $a1
label_310204:
    if (ctx->pc == 0x310204u) {
        ctx->pc = 0x310208u;
        goto label_310208;
    }
    ctx->pc = 0x310200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x310208u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310200u, 0x310208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310208u;
label_310208:
    // 0x310208: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x310208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31020c:
    // 0x31020c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31020cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_310210:
    // 0x310210: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x310210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310214:
    // 0x310214: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x310214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310218:
    // 0x310218: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x310218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31021c:
    // 0x31021c: 0x3e00008  jr          $ra
label_310220:
    if (ctx->pc == 0x310220u) {
        ctx->pc = 0x310220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31021Cu;
        // 0x310220: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310224u;
        goto label_fallthrough_0x31021c;
    }
    ctx->pc = 0x31021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31021Cu;
        // 0x310220: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31021c:
    ctx->pc = 0x310224u;
}
