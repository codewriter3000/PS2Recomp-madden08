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

// Function: sub_00197070
// Address: 0x197070 - 0x1972a0
void sub_00197070_0x197070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197070_0x197070");
#endif

    switch (ctx->pc) {
        case 0x1970b0u: goto label_1970b0;
        case 0x197108u: goto label_197108;
        case 0x19713cu: goto label_19713c;
        case 0x197164u: goto label_197164;
        case 0x1971b8u: goto label_1971b8;
        case 0x1971ecu: goto label_1971ec;
        case 0x197214u: goto label_197214;
        case 0x197268u: goto label_197268;
        default: break;
    }

    ctx->pc = 0x197070u;

    // 0x197070: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x197070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x197074: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x197074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x197078: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x197078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19707c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x197080: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x197080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197084: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x197084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x197088: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19708c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19708cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197090: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x197090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x197094: 0x24a562e0  addiu       $a1, $a1, 0x62E0
    ctx->pc = 0x197094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25312));
    // 0x197098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19709c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19709cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1970a0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1970a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1970a4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1970a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1970a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1970A8u;
    SET_GPR_U32(ctx, 31, 0x1970B0u);
    ctx->pc = 0x1970ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1970A8u;
    // 0x1970ac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1970A8u, 0x1970B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1970B0u;
label_1970b0:
    // 0x1970b0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1970b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1970b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1970b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1970b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1970b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1970bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1970bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1970c0: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1970C0u;
    {
        const bool branch_taken_0x1970c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1970C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970C0u;
        // 0x1970c4: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970c0) {
            ctx->pc = 0x197190u;
            goto label_197190;
        }
    }
    ctx->pc = 0x1970C8u;
    // 0x1970c8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1970C8u;
    {
        const bool branch_taken_0x1970c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1970CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970C8u;
        // 0x1970cc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970c8) {
            ctx->pc = 0x1970E0u;
            goto label_1970e0;
        }
    }
    ctx->pc = 0x1970D0u;
    // 0x1970d0: 0x1082005f  beq         $a0, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1970D0u;
    {
        const bool branch_taken_0x1970d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1970D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970D0u;
        // 0x1970d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970d0) {
            ctx->pc = 0x197250u;
            goto label_197250;
        }
    }
    ctx->pc = 0x1970D8u;
    // 0x1970d8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1970D8u;
    {
        const bool branch_taken_0x1970d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1970DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970D8u;
        // 0x1970dc: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970d8) {
            ctx->pc = 0x197280u;
            goto label_197280;
        }
    }
    ctx->pc = 0x1970E0u;
label_1970e0:
    // 0x1970e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1970e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1970e4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1970e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1970e8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1970e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1970ec: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1970ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1970f0: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1970F0u;
    {
        const bool branch_taken_0x1970f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1970F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970F0u;
        // 0x1970f4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970f0) {
            ctx->pc = 0x19710Cu;
            goto label_19710c;
        }
    }
    ctx->pc = 0x1970F8u;
    // 0x1970f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1970f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1970fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1970fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197100: 0xc065bac  jal         func_196EB0
    ctx->pc = 0x197100u;
    SET_GPR_U32(ctx, 31, 0x197108u);
    ctx->pc = 0x197104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197100u;
    // 0x197104: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196EB0u, 0x197100u, 0x197108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197108u;
label_197108:
    // 0x197108: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19710c:
    // 0x19710c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x19710cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197110: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x197110u;
    {
        const bool branch_taken_0x197110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197110) {
            ctx->pc = 0x197140u;
            goto label_197140;
        }
    }
    ctx->pc = 0x197118u;
    // 0x197118: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x197118u;
    {
        const bool branch_taken_0x197118 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197118u;
        // 0x19711c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197118) {
            ctx->pc = 0x19716Cu;
            goto label_19716c;
        }
    }
    ctx->pc = 0x197120u;
    // 0x197120: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x197120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x197124: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x197124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197128: 0x24a56650  addiu       $a1, $a1, 0x6650
    ctx->pc = 0x197128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26192));
    // 0x19712c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x19712cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x197130: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x197130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197134: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197134u;
    SET_GPR_U32(ctx, 31, 0x19713Cu);
    ctx->pc = 0x197138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197134u;
    // 0x197138: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197134u, 0x19713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19713Cu;
label_19713c:
    // 0x19713c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19713cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197140:
    // 0x197140: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x197140u;
    {
        const bool branch_taken_0x197140 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x197144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197140u;
        // 0x197144: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197140) {
            ctx->pc = 0x19716Cu;
            goto label_19716c;
        }
    }
    ctx->pc = 0x197148u;
    // 0x197148: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x197148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19714c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19714cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197150: 0x24a566a8  addiu       $a1, $a1, 0x66A8
    ctx->pc = 0x197150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26280));
    // 0x197154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197158: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x197158u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x19715c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19715Cu;
    SET_GPR_U32(ctx, 31, 0x197164u);
    ctx->pc = 0x197160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19715Cu;
    // 0x197160: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19715Cu, 0x197164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197164u;
label_197164:
    // 0x197164: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197168: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x197168u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_19716c:
    // 0x19716c: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x19716Cu;
    {
        const bool branch_taken_0x19716c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19716Cu;
        // 0x197170: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19716c) {
            ctx->pc = 0x197280u;
            goto label_197280;
        }
    }
    ctx->pc = 0x197174u;
    // 0x197174: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x197174u;
    {
        const bool branch_taken_0x197174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197174) {
            ctx->pc = 0x197178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197174u;
            // 0x197178: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19717Cu;
            goto label_19717c;
        }
    }
    ctx->pc = 0x19717Cu;
label_19717c:
    // 0x19717c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x19717cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197180: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x197180u;
    {
        const bool branch_taken_0x197180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197180u;
        // 0x197184: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197180) {
            ctx->pc = 0x197280u;
            goto label_197280;
        }
    }
    ctx->pc = 0x197188u;
    // 0x197188: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x197188u;
    {
        const bool branch_taken_0x197188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197188u;
        // 0x19718c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197188) {
            ctx->pc = 0x197228u;
            goto label_197228;
        }
    }
    ctx->pc = 0x197190u;
label_197190:
    // 0x197190: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x197190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x197194: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x197194u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x197198: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x197198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x19719c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x19719cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1971a0: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1971A0u;
    {
        const bool branch_taken_0x1971a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1971A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1971A0u;
        // 0x1971a4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1971a0) {
            ctx->pc = 0x1971BCu;
            goto label_1971bc;
        }
    }
    ctx->pc = 0x1971A8u;
    // 0x1971a8: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1971a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1971ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1971acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971b0: 0xc065bac  jal         func_196EB0
    ctx->pc = 0x1971B0u;
    SET_GPR_U32(ctx, 31, 0x1971B8u);
    ctx->pc = 0x1971B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971B0u;
    // 0x1971b4: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x196EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196EB0u, 0x1971B0u, 0x1971B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971B8u;
label_1971b8:
    // 0x1971b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1971b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1971bc:
    // 0x1971bc: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1971bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1971c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1971C0u;
    {
        const bool branch_taken_0x1971c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1971c0) {
            ctx->pc = 0x1971F0u;
            goto label_1971f0;
        }
    }
    ctx->pc = 0x1971C8u;
    // 0x1971c8: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1971C8u;
    {
        const bool branch_taken_0x1971c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1971CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1971C8u;
        // 0x1971cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1971c8) {
            ctx->pc = 0x19721Cu;
            goto label_19721c;
        }
    }
    ctx->pc = 0x1971D0u;
    // 0x1971d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1971d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1971d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1971d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971d8: 0x24a56650  addiu       $a1, $a1, 0x6650
    ctx->pc = 0x1971d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26192));
    // 0x1971dc: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1971dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1971e0: 0x24080022  addiu       $t0, $zero, 0x22
    ctx->pc = 0x1971e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1971e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1971E4u;
    SET_GPR_U32(ctx, 31, 0x1971ECu);
    ctx->pc = 0x1971E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971E4u;
    // 0x1971e8: 0x24090022  addiu       $t1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1971E4u, 0x1971ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971ECu;
label_1971ec:
    // 0x1971ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1971ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1971f0:
    // 0x1971f0: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1971F0u;
    {
        const bool branch_taken_0x1971f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1971F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1971F0u;
        // 0x1971f4: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1971f0) {
            ctx->pc = 0x19721Cu;
            goto label_19721c;
        }
    }
    ctx->pc = 0x1971F8u;
    // 0x1971f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1971f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1971fc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1971fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197200: 0x24a566a8  addiu       $a1, $a1, 0x66A8
    ctx->pc = 0x197200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26280));
    // 0x197204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197208: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x197208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x19720c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19720Cu;
    SET_GPR_U32(ctx, 31, 0x197214u);
    ctx->pc = 0x197210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19720Cu;
    // 0x197210: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19720Cu, 0x197214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197214u;
label_197214:
    // 0x197214: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197218: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x197218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_19721c:
    // 0x19721c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19721Cu;
    {
        const bool branch_taken_0x19721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19721Cu;
        // 0x197220: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19721c) {
            ctx->pc = 0x197280u;
            goto label_197280;
        }
    }
    ctx->pc = 0x197224u;
    // 0x197224: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x197224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_197228:
    // 0x197228: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x197228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x19722c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x19722cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x197230: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x197230u;
    {
        const bool branch_taken_0x197230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197230u;
        // 0x197234: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197230) {
            ctx->pc = 0x197284u;
            goto label_197284;
        }
    }
    ctx->pc = 0x197238u;
    // 0x197238: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x197238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x19723c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x19723cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x197240: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x197240u;
    {
        const bool branch_taken_0x197240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197240) {
            ctx->pc = 0x197244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197240u;
            // 0x197244: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197284u;
            goto label_197284;
        }
    }
    ctx->pc = 0x197248u;
    // 0x197248: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x197248u;
    {
        const bool branch_taken_0x197248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197248u;
        // 0x19724c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197248) {
            ctx->pc = 0x197288u;
            goto label_197288;
        }
    }
    ctx->pc = 0x197250u;
label_197250:
    // 0x197250: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x197250u;
    {
        const bool branch_taken_0x197250 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x197254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197250u;
        // 0x197254: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197250) {
            ctx->pc = 0x19726Cu;
            goto label_19726c;
        }
    }
    ctx->pc = 0x197258u;
    // 0x197258: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x197258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19725c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197260: 0xc065bac  jal         func_196EB0
    ctx->pc = 0x197260u;
    SET_GPR_U32(ctx, 31, 0x197268u);
    ctx->pc = 0x197264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197260u;
    // 0x197264: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x196EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196EB0u, 0x197260u, 0x197268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197268u;
label_197268:
    // 0x197268: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19726c:
    // 0x19726c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x19726cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x197270: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x197270u;
    {
        const bool branch_taken_0x197270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197270) {
            ctx->pc = 0x197274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197270u;
            // 0x197274: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197280u;
            goto label_197280;
        }
    }
    ctx->pc = 0x197278u;
    // 0x197278: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x197278u;
    {
        const bool branch_taken_0x197278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197278u;
        // 0x19727c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197278) {
            ctx->pc = 0x197284u;
            goto label_197284;
        }
    }
    ctx->pc = 0x197280u;
label_197280:
    // 0x197280: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x197280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_197284:
    // 0x197284: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x197284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_197288:
    // 0x197288: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x197288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19728c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19728cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197290: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x197290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197294: 0x3e00008  jr          $ra
    ctx->pc = 0x197294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197294u;
        // 0x197298: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19729Cu;
    // 0x19729c: 0x0  nop
    ctx->pc = 0x19729cu;
    // NOP
}
