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

// Function: FUN_00390120
// Address: 0x390120 - 0x390220
void FUN_00390120_0x390120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390120_0x390120");
#endif

    switch (ctx->pc) {
        case 0x390120u: goto label_390120;
        case 0x390124u: goto label_390124;
        case 0x390128u: goto label_390128;
        case 0x39012cu: goto label_39012c;
        case 0x390130u: goto label_390130;
        case 0x390134u: goto label_390134;
        case 0x390138u: goto label_390138;
        case 0x39013cu: goto label_39013c;
        case 0x390140u: goto label_390140;
        case 0x390144u: goto label_390144;
        case 0x390148u: goto label_390148;
        case 0x39014cu: goto label_39014c;
        case 0x390150u: goto label_390150;
        case 0x390154u: goto label_390154;
        case 0x390158u: goto label_390158;
        case 0x39015cu: goto label_39015c;
        case 0x390160u: goto label_390160;
        case 0x390164u: goto label_390164;
        case 0x390168u: goto label_390168;
        case 0x39016cu: goto label_39016c;
        case 0x390170u: goto label_390170;
        case 0x390174u: goto label_390174;
        case 0x390178u: goto label_390178;
        case 0x39017cu: goto label_39017c;
        case 0x390180u: goto label_390180;
        case 0x390184u: goto label_390184;
        case 0x390188u: goto label_390188;
        case 0x39018cu: goto label_39018c;
        case 0x390190u: goto label_390190;
        case 0x390194u: goto label_390194;
        case 0x390198u: goto label_390198;
        case 0x39019cu: goto label_39019c;
        case 0x3901a0u: goto label_3901a0;
        case 0x3901a4u: goto label_3901a4;
        case 0x3901a8u: goto label_3901a8;
        case 0x3901acu: goto label_3901ac;
        case 0x3901b0u: goto label_3901b0;
        case 0x3901b4u: goto label_3901b4;
        case 0x3901b8u: goto label_3901b8;
        case 0x3901bcu: goto label_3901bc;
        case 0x3901c0u: goto label_3901c0;
        case 0x3901c4u: goto label_3901c4;
        case 0x3901c8u: goto label_3901c8;
        case 0x3901ccu: goto label_3901cc;
        case 0x3901d0u: goto label_3901d0;
        case 0x3901d4u: goto label_3901d4;
        case 0x3901d8u: goto label_3901d8;
        case 0x3901dcu: goto label_3901dc;
        case 0x3901e0u: goto label_3901e0;
        case 0x3901e4u: goto label_3901e4;
        case 0x3901e8u: goto label_3901e8;
        case 0x3901ecu: goto label_3901ec;
        case 0x3901f0u: goto label_3901f0;
        case 0x3901f4u: goto label_3901f4;
        case 0x3901f8u: goto label_3901f8;
        case 0x3901fcu: goto label_3901fc;
        case 0x390200u: goto label_390200;
        case 0x390204u: goto label_390204;
        case 0x390208u: goto label_390208;
        case 0x39020cu: goto label_39020c;
        case 0x390210u: goto label_390210;
        case 0x390214u: goto label_390214;
        case 0x390218u: goto label_390218;
        case 0x39021cu: goto label_39021c;
        default: break;
    }

    ctx->pc = 0x390120u;

label_390120:
    // 0x390120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x390120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_390124:
    // 0x390124: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x390124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_390128:
    // 0x390128: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x390128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_39012c:
    // 0x39012c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x39012cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390130:
    // 0x390130: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x390130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_390134:
    // 0x390134: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x390134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390138:
    // 0x390138: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x390138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39013c:
    // 0x39013c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x39013cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_390140:
    // 0x390140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390144:
    // 0x390144: 0xc11a4ba  jal         func_4692E8
label_390148:
    if (ctx->pc == 0x390148u) {
        ctx->pc = 0x390148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390144u;
        // 0x390148: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39014Cu;
        goto label_39014c;
    }
    ctx->pc = 0x390144u;
    SET_GPR_U32(ctx, 31, 0x39014Cu);
    ctx->pc = 0x390148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390144u;
    // 0x390148: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4692E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4692E8u, 0x390144u, 0x39014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39014Cu;
label_39014c:
    // 0x39014c: 0x1840002d  blez        $v0, . + 4 + (0x2D << 2)
label_390150:
    if (ctx->pc == 0x390150u) {
        ctx->pc = 0x390150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39014Cu;
        // 0x390150: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390154u;
        goto label_390154;
    }
    ctx->pc = 0x39014Cu;
    {
        const bool branch_taken_0x39014c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x390150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39014Cu;
        // 0x390150: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39014c) {
            ctx->pc = 0x390204u;
            goto label_390204;
        }
    }
    ctx->pc = 0x390154u;
label_390154:
    // 0x390154: 0x8e260044  lw          $a2, 0x44($s1)
    ctx->pc = 0x390154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_390158:
    // 0x390158: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x390158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_39015c:
    // 0x39015c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x39015cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_390160:
    // 0x390160: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x390160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_390164:
    // 0x390164: 0x40f809  jalr        $v0
label_390168:
    if (ctx->pc == 0x390168u) {
        ctx->pc = 0x390168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390164u;
        // 0x390168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39016Cu;
        goto label_39016c;
    }
    ctx->pc = 0x390164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39016Cu);
        ctx->pc = 0x390168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390164u;
        // 0x390168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390164u, 0x39016Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39016Cu;
label_39016c:
    // 0x39016c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_390170:
    if (ctx->pc == 0x390170u) {
        ctx->pc = 0x390174u;
        goto label_390174;
    }
    ctx->pc = 0x39016Cu;
    {
        const bool branch_taken_0x39016c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39016c) {
            ctx->pc = 0x3901ACu;
            goto label_3901ac;
        }
    }
    ctx->pc = 0x390174u;
label_390174:
    // 0x390174: 0xc11717c  jal         func_45C5F0
label_390178:
    if (ctx->pc == 0x390178u) {
        ctx->pc = 0x39017Cu;
        goto label_39017c;
    }
    ctx->pc = 0x390174u;
    SET_GPR_U32(ctx, 31, 0x39017Cu);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x390174u, 0x39017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39017Cu;
label_39017c:
    // 0x39017c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39017cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390180:
    // 0x390180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390184:
    // 0x390184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x390184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390188:
    // 0x390188: 0xc115ce6  jal         func_457398
label_39018c:
    if (ctx->pc == 0x39018Cu) {
        ctx->pc = 0x39018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390188u;
        // 0x39018c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390190u;
        goto label_390190;
    }
    ctx->pc = 0x390188u;
    SET_GPR_U32(ctx, 31, 0x390190u);
    ctx->pc = 0x39018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390188u;
    // 0x39018c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x390188u, 0x390190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390190u;
label_390190:
    // 0x390190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390194:
    // 0x390194: 0xc1197d0  jal         func_465F40
label_390198:
    if (ctx->pc == 0x390198u) {
        ctx->pc = 0x390198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390194u;
        // 0x390198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39019Cu;
        goto label_39019c;
    }
    ctx->pc = 0x390194u;
    SET_GPR_U32(ctx, 31, 0x39019Cu);
    ctx->pc = 0x390198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390194u;
    // 0x390198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x390194u, 0x39019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39019Cu;
label_39019c:
    // 0x39019c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39019cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3901a0:
    // 0x3901a0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3901a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_3901a4:
    // 0x3901a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_3901a8:
    if (ctx->pc == 0x3901A8u) {
        ctx->pc = 0x3901A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3901A4u;
        // 0x3901a8: 0x2463dab0  addiu       $v1, $v1, -0x2550 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3901ACu;
        goto label_3901ac;
    }
    ctx->pc = 0x3901A4u;
    {
        const bool branch_taken_0x3901a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3901A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3901A4u;
        // 0x3901a8: 0x2463dab0  addiu       $v1, $v1, -0x2550 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3901a4) {
            ctx->pc = 0x3901E0u;
            goto label_3901e0;
        }
    }
    ctx->pc = 0x3901ACu;
label_3901ac:
    // 0x3901ac: 0xc11717c  jal         func_45C5F0
label_3901b0:
    if (ctx->pc == 0x3901B0u) {
        ctx->pc = 0x3901B4u;
        goto label_3901b4;
    }
    ctx->pc = 0x3901ACu;
    SET_GPR_U32(ctx, 31, 0x3901B4u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3901ACu, 0x3901B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3901B4u;
label_3901b4:
    // 0x3901b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3901b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3901b8:
    // 0x3901b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3901b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3901bc:
    // 0x3901bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3901bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3901c0:
    // 0x3901c0: 0xc115ce6  jal         func_457398
label_3901c4:
    if (ctx->pc == 0x3901C4u) {
        ctx->pc = 0x3901C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3901C0u;
        // 0x3901c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3901C8u;
        goto label_3901c8;
    }
    ctx->pc = 0x3901C0u;
    SET_GPR_U32(ctx, 31, 0x3901C8u);
    ctx->pc = 0x3901C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3901C0u;
    // 0x3901c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3901C0u, 0x3901C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3901C8u;
label_3901c8:
    // 0x3901c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3901c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3901cc:
    // 0x3901cc: 0xc1197d0  jal         func_465F40
label_3901d0:
    if (ctx->pc == 0x3901D0u) {
        ctx->pc = 0x3901D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3901CCu;
        // 0x3901d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3901D4u;
        goto label_3901d4;
    }
    ctx->pc = 0x3901CCu;
    SET_GPR_U32(ctx, 31, 0x3901D4u);
    ctx->pc = 0x3901D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3901CCu;
    // 0x3901d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x3901CCu, 0x3901D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3901D4u;
label_3901d4:
    // 0x3901d4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3901d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3901d8:
    // 0x3901d8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3901d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_3901dc:
    // 0x3901dc: 0x2463dad0  addiu       $v1, $v1, -0x2530
    ctx->pc = 0x3901dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957776));
label_3901e0:
    // 0x3901e0: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x3901e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_3901e4:
    // 0x3901e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3901e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3901e8:
    // 0x3901e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3901e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3901ec:
    // 0x3901ec: 0xc115d5a  jal         func_457568
label_3901f0:
    if (ctx->pc == 0x3901F0u) {
        ctx->pc = 0x3901F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3901ECu;
        // 0x3901f0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3901F4u;
        goto label_3901f4;
    }
    ctx->pc = 0x3901ECu;
    SET_GPR_U32(ctx, 31, 0x3901F4u);
    ctx->pc = 0x3901F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3901ECu;
    // 0x3901f0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3901ECu, 0x3901F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3901F4u;
label_3901f4:
    // 0x3901f4: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x3901f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
label_3901f8:
    // 0x3901f8: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3901f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3901fc:
    // 0x3901fc: 0xc119f04  jal         func_467C10
label_390200:
    if (ctx->pc == 0x390200u) {
        ctx->pc = 0x390200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3901FCu;
        // 0x390200: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390204u;
        goto label_390204;
    }
    ctx->pc = 0x3901FCu;
    SET_GPR_U32(ctx, 31, 0x390204u);
    ctx->pc = 0x390200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3901FCu;
    // 0x390200: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467C10u, 0x3901FCu, 0x390204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390204u;
label_390204:
    // 0x390204: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x390204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_390208:
    // 0x390208: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x390208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39020c:
    // 0x39020c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39020cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390210:
    // 0x390210: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x390210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390214:
    // 0x390214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390218:
    // 0x390218: 0x3e00008  jr          $ra
label_39021c:
    if (ctx->pc == 0x39021Cu) {
        ctx->pc = 0x39021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390218u;
        // 0x39021c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390220u;
        goto label_fallthrough_0x390218;
    }
    ctx->pc = 0x390218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390218u;
        // 0x39021c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390218:
    ctx->pc = 0x390220u;
}
