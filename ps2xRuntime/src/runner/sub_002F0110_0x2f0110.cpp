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

// Function: sub_002F0110
// Address: 0x2f0110 - 0x2f01f0
void sub_002F0110_0x2f0110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F0110_0x2f0110");
#endif

    switch (ctx->pc) {
        case 0x2f0110u: goto label_2f0110;
        case 0x2f0114u: goto label_2f0114;
        case 0x2f0118u: goto label_2f0118;
        case 0x2f011cu: goto label_2f011c;
        case 0x2f0120u: goto label_2f0120;
        case 0x2f0124u: goto label_2f0124;
        case 0x2f0128u: goto label_2f0128;
        case 0x2f012cu: goto label_2f012c;
        case 0x2f0130u: goto label_2f0130;
        case 0x2f0134u: goto label_2f0134;
        case 0x2f0138u: goto label_2f0138;
        case 0x2f013cu: goto label_2f013c;
        case 0x2f0140u: goto label_2f0140;
        case 0x2f0144u: goto label_2f0144;
        case 0x2f0148u: goto label_2f0148;
        case 0x2f014cu: goto label_2f014c;
        case 0x2f0150u: goto label_2f0150;
        case 0x2f0154u: goto label_2f0154;
        case 0x2f0158u: goto label_2f0158;
        case 0x2f015cu: goto label_2f015c;
        case 0x2f0160u: goto label_2f0160;
        case 0x2f0164u: goto label_2f0164;
        case 0x2f0168u: goto label_2f0168;
        case 0x2f016cu: goto label_2f016c;
        case 0x2f0170u: goto label_2f0170;
        case 0x2f0174u: goto label_2f0174;
        case 0x2f0178u: goto label_2f0178;
        case 0x2f017cu: goto label_2f017c;
        case 0x2f0180u: goto label_2f0180;
        case 0x2f0184u: goto label_2f0184;
        case 0x2f0188u: goto label_2f0188;
        case 0x2f018cu: goto label_2f018c;
        case 0x2f0190u: goto label_2f0190;
        case 0x2f0194u: goto label_2f0194;
        case 0x2f0198u: goto label_2f0198;
        case 0x2f019cu: goto label_2f019c;
        case 0x2f01a0u: goto label_2f01a0;
        case 0x2f01a4u: goto label_2f01a4;
        case 0x2f01a8u: goto label_2f01a8;
        case 0x2f01acu: goto label_2f01ac;
        case 0x2f01b0u: goto label_2f01b0;
        case 0x2f01b4u: goto label_2f01b4;
        case 0x2f01b8u: goto label_2f01b8;
        case 0x2f01bcu: goto label_2f01bc;
        case 0x2f01c0u: goto label_2f01c0;
        case 0x2f01c4u: goto label_2f01c4;
        case 0x2f01c8u: goto label_2f01c8;
        case 0x2f01ccu: goto label_2f01cc;
        case 0x2f01d0u: goto label_2f01d0;
        case 0x2f01d4u: goto label_2f01d4;
        case 0x2f01d8u: goto label_2f01d8;
        case 0x2f01dcu: goto label_2f01dc;
        case 0x2f01e0u: goto label_2f01e0;
        case 0x2f01e4u: goto label_2f01e4;
        case 0x2f01e8u: goto label_2f01e8;
        case 0x2f01ecu: goto label_2f01ec;
        default: break;
    }

    ctx->pc = 0x2f0110u;

label_2f0110:
    // 0x2f0110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f0110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f0114:
    // 0x2f0114: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f0114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f0118:
    // 0x2f0118: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f0118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f011c:
    // 0x2f011c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f011cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f0120:
    // 0x2f0120: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f0120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f0124:
    // 0x2f0124: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f0124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f0128:
    // 0x2f0128: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f0128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f012c:
    // 0x2f012c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f0130:
    // 0x2f0130: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2f0130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2f0134:
    // 0x2f0134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f0138:
    // 0x2f0138: 0x8e020818  lw          $v0, 0x818($s0)
    ctx->pc = 0x2f0138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f013c:
    // 0x2f013c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f0140:
    // 0x2f0140: 0x4400021  bltz        $v0, . + 4 + (0x21 << 2)
label_2f0144:
    if (ctx->pc == 0x2F0144u) {
        ctx->pc = 0x2F0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0140u;
        // 0x2f0144: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0148u;
        goto label_2f0148;
    }
    ctx->pc = 0x2F0140u;
    {
        const bool branch_taken_0x2f0140 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2F0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0140u;
        // 0x2f0144: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0140) {
            ctx->pc = 0x2F01C8u;
            goto label_2f01c8;
        }
    }
    ctx->pc = 0x2F0148u;
label_2f0148:
    // 0x2f0148: 0x2415001c  addiu       $s5, $zero, 0x1C
    ctx->pc = 0x2f0148u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2f014c:
    // 0x2f014c: 0x2414001c  addiu       $s4, $zero, 0x1C
    ctx->pc = 0x2f014cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2f0150:
    // 0x2f0150: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f0150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f0154:
    // 0x2f0154: 0x0  nop
    ctx->pc = 0x2f0154u;
    // NOP
label_2f0158:
    // 0x2f0158: 0x8e02081c  lw          $v0, 0x81C($s0)
    ctx->pc = 0x2f0158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2076)));
label_2f015c:
    // 0x2f015c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2f015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2f0160:
    // 0x2f0160: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f0160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f0164:
    // 0x2f0164: 0x56630012  bnel        $s3, $v1, . + 4 + (0x12 << 2)
label_2f0168:
    if (ctx->pc == 0x2F0168u) {
        ctx->pc = 0x2F0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0164u;
        // 0x2f0168: 0x8e020818  lw          $v0, 0x818($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F016Cu;
        goto label_2f016c;
    }
    ctx->pc = 0x2F0164u;
    {
        const bool branch_taken_0x2f0164 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f0164) {
            ctx->pc = 0x2F0168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0164u;
            // 0x2f0168: 0x8e020818  lw          $v0, 0x818($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F01B0u;
            goto label_2f01b0;
        }
    }
    ctx->pc = 0x2F016Cu;
label_2f016c:
    // 0x2f016c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2f016cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2f0170:
    // 0x2f0170: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0174:
    // 0x2f0174: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0178:
    // 0x2f0178: 0x60f809  jalr        $v1
label_2f017c:
    if (ctx->pc == 0x2F017Cu) {
        ctx->pc = 0x2F017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0178u;
        // 0x2f017c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0180u;
        goto label_2f0180;
    }
    ctx->pc = 0x2F0178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0180u);
        ctx->pc = 0x2F017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0178u;
        // 0x2f017c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0178u, 0x2F0180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0180u;
label_2f0180:
    // 0x2f0180: 0x8e060818  lw          $a2, 0x818($s0)
    ctx->pc = 0x2f0180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f0184:
    // 0x2f0184: 0x8e04081c  lw          $a0, 0x81C($s0)
    ctx->pc = 0x2f0184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2076)));
label_2f0188:
    // 0x2f0188: 0xd23023  subu        $a2, $a2, $s2
    ctx->pc = 0x2f0188u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_2f018c:
    // 0x2f018c: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x2f018cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2f0190:
    // 0x2f0190: 0x942821  addu        $a1, $a0, $s4
    ctx->pc = 0x2f0190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_2f0194:
    // 0x2f0194: 0x3012  mflo        $a2
    ctx->pc = 0x2f0194u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_2f0198:
    // 0x2f0198: 0xc1eb592  jal         func_7AD648
label_2f019c:
    if (ctx->pc == 0x2F019Cu) {
        ctx->pc = 0x2F019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0198u;
        // 0x2f019c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F01A0u;
        goto label_2f01a0;
    }
    ctx->pc = 0x2F0198u;
    SET_GPR_U32(ctx, 31, 0x2F01A0u);
    ctx->pc = 0x2F019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0198u;
    // 0x2f019c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F0198u, 0x2F01A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F01A0u;
label_2f01a0:
    // 0x2f01a0: 0x8e030818  lw          $v1, 0x818($s0)
    ctx->pc = 0x2f01a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f01a4:
    // 0x2f01a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f01a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f01a8:
    // 0x2f01a8: 0xae030818  sw          $v1, 0x818($s0)
    ctx->pc = 0x2f01a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2072), GPR_U32(ctx, 3));
label_2f01ac:
    // 0x2f01ac: 0x8e020818  lw          $v0, 0x818($s0)
    ctx->pc = 0x2f01acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2072)));
label_2f01b0:
    // 0x2f01b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2f01b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2f01b4:
    // 0x2f01b4: 0x2694001c  addiu       $s4, $s4, 0x1C
    ctx->pc = 0x2f01b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_2f01b8:
    // 0x2f01b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f01b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f01bc:
    // 0x2f01bc: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x2f01bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f01c0:
    // 0x2f01c0: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
label_2f01c4:
    if (ctx->pc == 0x2F01C4u) {
        ctx->pc = 0x2F01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01C0u;
        // 0x2f01c4: 0x2631001c  addiu       $s1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F01C8u;
        goto label_2f01c8;
    }
    ctx->pc = 0x2F01C0u;
    {
        const bool branch_taken_0x2f01c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01C0u;
        // 0x2f01c4: 0x2631001c  addiu       $s1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f01c0) {
            ctx->pc = 0x2F0158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0158;
        }
    }
    ctx->pc = 0x2F01C8u;
label_2f01c8:
    // 0x2f01c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f01c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f01cc:
    // 0x2f01cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f01ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f01d0:
    // 0x2f01d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f01d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f01d4:
    // 0x2f01d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f01d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f01d8:
    // 0x2f01d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f01d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f01dc:
    // 0x2f01dc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2f01dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f01e0:
    // 0x2f01e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f01e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f01e4:
    // 0x2f01e4: 0x3e00008  jr          $ra
label_2f01e8:
    if (ctx->pc == 0x2F01E8u) {
        ctx->pc = 0x2F01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01E4u;
        // 0x2f01e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F01ECu;
        goto label_2f01ec;
    }
    ctx->pc = 0x2F01E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F01E4u;
        // 0x2f01e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F01E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F01ECu;
label_2f01ec:
    // 0x2f01ec: 0x0  nop
    ctx->pc = 0x2f01ecu;
    // NOP
}
