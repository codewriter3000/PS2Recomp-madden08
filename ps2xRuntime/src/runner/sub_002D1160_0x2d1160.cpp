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

// Function: sub_002D1160
// Address: 0x2d1160 - 0x2d12b0
void sub_002D1160_0x2d1160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1160_0x2d1160");
#endif

    switch (ctx->pc) {
        case 0x2d1188u: goto label_2d1188;
        default: break;
    }

    ctx->pc = 0x2d1160u;

    // 0x2d1160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d1160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d1164: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d1164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d1168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d1168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d116c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d116cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1174: 0x92020060  lbu         $v0, 0x60($s0)
    ctx->pc = 0x2d1174u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2d1178: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D1178u;
    {
        const bool branch_taken_0x2d1178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1178u;
        // 0x2d117c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1178) {
            ctx->pc = 0x2D1188u;
            goto label_2d1188;
        }
    }
    ctx->pc = 0x2D1180u;
    // 0x2d1180: 0xc0b4936  jal         func_2D24D8
    ctx->pc = 0x2D1180u;
    SET_GPR_U32(ctx, 31, 0x2D1188u);
    ctx->pc = 0x2D24D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D24D8u, 0x2D1180u, 0x2D1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1188u;
label_2d1188:
    // 0x2d1188: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x2d1188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2d118c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2d118cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2d1190: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2D1190u;
    {
        const bool branch_taken_0x2d1190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1190u;
        // 0x2d1194: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1190) {
            ctx->pc = 0x2D1270u;
            goto label_2d1270;
        }
    }
    ctx->pc = 0x2D1198u;
    // 0x2d1198: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d1198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d119c: 0x244269f0  addiu       $v0, $v0, 0x69F0
    ctx->pc = 0x2d119cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27120));
    // 0x2d11a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d11a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d11a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d11a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d11a8: 0x800008  jr          $a0
    ctx->pc = 0x2D11A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D11B0u: goto label_2d11b0;
            case 0x2D1214u: goto label_2d1214;
            case 0x2D1248u: goto label_2d1248;
            case 0x2D1270u: goto label_2d1270;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D11A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D11B0u;
label_2d11b0:
    // 0x2d11b0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d11b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d11b4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D11B4u;
    {
        const bool branch_taken_0x2d11b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d11b4) {
            ctx->pc = 0x2D11B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D11B4u;
            // 0x2d11b8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D11DCu;
            goto label_2d11dc;
        }
    }
    ctx->pc = 0x2D11BCu;
    // 0x2d11bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d11bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d11c0: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x2d11c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2d11c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d11c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d11c8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D11C8u;
    {
        const bool branch_taken_0x2d11c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d11c8) {
            ctx->pc = 0x2D11CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D11C8u;
            // 0x2d11cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D11D0u;
            goto label_2d11d0;
        }
    }
    ctx->pc = 0x2D11D0u;
label_2d11d0:
    // 0x2d11d0: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x2d11d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2d11d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D11D4u;
    {
        const bool branch_taken_0x2d11d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D11D4u;
        // 0x2d11d8: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d11d4) {
            ctx->pc = 0x2D1204u;
            goto label_2d1204;
        }
    }
    ctx->pc = 0x2D11DCu;
label_2d11dc:
    // 0x2d11dc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d11dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d11e0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2D11E0u;
    {
        const bool branch_taken_0x2d11e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D11E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D11E0u;
        // 0x2d11e4: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d11e0) {
            ctx->pc = 0x2D1270u;
            goto label_2d1270;
        }
    }
    ctx->pc = 0x2D11E8u;
    // 0x2d11e8: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x2d11e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2d11ec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d11f0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2d11f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d11f4: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x2d11f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2d11f8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D11F8u;
    {
        const bool branch_taken_0x2d11f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d11f8) {
            ctx->pc = 0x2D11FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D11F8u;
            // 0x2d11fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1200u;
            goto label_2d1200;
        }
    }
    ctx->pc = 0x2D1200u;
label_2d1200:
    // 0x2d1200: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x2d1200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2d1204:
    // 0x2d1204: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x2d1204u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d1208: 0x1012  mflo        $v0
    ctx->pc = 0x2d1208u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2d120c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2D120Cu;
    {
        const bool branch_taken_0x2d120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D120Cu;
        // 0x2d1210: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d120c) {
            ctx->pc = 0x2D127Cu;
            goto label_2d127c;
        }
    }
    ctx->pc = 0x2D1214u;
label_2d1214:
    // 0x2d1214: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d1214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d1218: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d1218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d121c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D121Cu;
    {
        const bool branch_taken_0x2d121c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D121Cu;
        // 0x2d1220: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d121c) {
            ctx->pc = 0x2D1258u;
            goto label_2d1258;
        }
    }
    ctx->pc = 0x2D1224u;
    // 0x2d1224: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D1224u;
    {
        const bool branch_taken_0x2d1224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D1228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1224u;
        // 0x2d1228: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1224) {
            ctx->pc = 0x2D1270u;
            goto label_2d1270;
        }
    }
    ctx->pc = 0x2D122Cu;
    // 0x2d122c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d1230: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2d1230u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2d1234: 0x2463ff70  addiu       $v1, $v1, -0x90
    ctx->pc = 0x2d1234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967152));
    // 0x2d1238: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d1238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d123c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d1240: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D1240u;
    {
        const bool branch_taken_0x2d1240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1240u;
        // 0x2d1244: 0x24430088  addiu       $v1, $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1240) {
            ctx->pc = 0x2D127Cu;
            goto label_2d127c;
        }
    }
    ctx->pc = 0x2D1248u;
label_2d1248:
    // 0x2d1248: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d1248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d124c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d1250: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D1250u;
    {
        const bool branch_taken_0x2d1250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1250u;
        // 0x2d1254: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1250) {
            ctx->pc = 0x2D1274u;
            goto label_2d1274;
        }
    }
    ctx->pc = 0x2D1258u;
label_2d1258:
    // 0x2d1258: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2d1258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2d125c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d125cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d1260: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2d1260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2d1264: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2d1264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d1268: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1268u;
    {
        const bool branch_taken_0x2d1268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1268u;
        // 0x2d126c: 0x2463ff80  addiu       $v1, $v1, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1268) {
            ctx->pc = 0x2D127Cu;
            goto label_2d127c;
        }
    }
    ctx->pc = 0x2D1270u;
label_2d1270:
    // 0x2d1270: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2d1270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_2d1274:
    // 0x2d1274: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d1274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d1278: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2d1278u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2d127c:
    // 0x2d127c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D127Cu;
    {
        const bool branch_taken_0x2d127c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x2D1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D127Cu;
        // 0x2d1280: 0x28620100  slti        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d127c) {
            ctx->pc = 0x2D1290u;
            goto label_2d1290;
        }
    }
    ctx->pc = 0x2D1284u;
    // 0x2d1284: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2d1284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d1288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1288u;
    {
        const bool branch_taken_0x2d1288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1288u;
        // 0x2d128c: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1288) {
            ctx->pc = 0x2D1294u;
            goto label_2d1294;
        }
    }
    ctx->pc = 0x2D1290u;
label_2d1290:
    // 0x2d1290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d1290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d1294:
    // 0x2d1294: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d1294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1298: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2d1298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d129c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d129cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d12a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d12a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d12a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D12A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D12A4u;
        // 0x2d12a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D12A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D12ACu;
    // 0x2d12ac: 0x0  nop
    ctx->pc = 0x2d12acu;
    // NOP
}
