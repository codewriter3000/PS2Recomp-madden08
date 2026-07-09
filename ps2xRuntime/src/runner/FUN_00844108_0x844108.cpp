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

// Function: FUN_00844108
// Address: 0x844108 - 0x84432c
void FUN_00844108_0x844108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00844108_0x844108");
#endif

    switch (ctx->pc) {
        case 0x84413cu: goto label_84413c;
        case 0x844178u: goto label_844178;
        case 0x8441e8u: goto label_8441e8;
        case 0x844228u: goto label_844228;
        case 0x844264u: goto label_844264;
        case 0x844290u: goto label_844290;
        case 0x8442b0u: goto label_8442b0;
        case 0x8442d8u: goto label_8442d8;
        default: break;
    }

    ctx->pc = 0x844108u;

    // 0x844108: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x844108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x84410c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x84410cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x844110: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x844110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x844114: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x844114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x844118: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x844118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x84411c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x84411cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x844120: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x844120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x844124: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x844124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x844128: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x844128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x84412c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x84412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x844130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x844130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x844134: 0xc211aa4  jal         func_846A90
    ctx->pc = 0x844134u;
    SET_GPR_U32(ctx, 31, 0x84413Cu);
    ctx->pc = 0x846A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846A90u, 0x844134u, 0x84413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84413Cu;
label_84413c:
    // 0x84413c: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x84413cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
    // 0x844140: 0x8f825b2c  lw          $v0, 0x5B2C($gp)
    ctx->pc = 0x844140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23340)));
    // 0x844144: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x844144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x844148: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x844148u;
    {
        const bool branch_taken_0x844148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844148u;
        // 0x84414c: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844148) {
            ctx->pc = 0x8442C4u;
            goto label_8442c4;
        }
    }
    ctx->pc = 0x844150u;
    // 0x844150: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x844150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x844154: 0x247ee578  addiu       $fp, $v1, -0x1A88
    ctx->pc = 0x844154u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960504));
    // 0x844158: 0x2457e678  addiu       $s7, $v0, -0x1988
    ctx->pc = 0x844158u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960760));
    // 0x84415c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x84415cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x844160: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x844160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x844164: 0x247648f0  addiu       $s6, $v1, 0x48F0
    ctx->pc = 0x844164u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 18672));
    // 0x844168: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x844168u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x84416c: 0x24554910  addiu       $s5, $v0, 0x4910
    ctx->pc = 0x84416cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x844170: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x844170u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x844174: 0x8f825b98  lw          $v0, 0x5B98($gp)
    ctx->pc = 0x844174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
label_844178:
    // 0x844178: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x844178u;
    {
        const bool branch_taken_0x844178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844178u;
        // 0x84417c: 0x8f845b58  lw          $a0, 0x5B58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844178) {
            ctx->pc = 0x844194u;
            goto label_844194;
        }
    }
    ctx->pc = 0x844180u;
    // 0x844180: 0x8f845b7c  lw          $a0, 0x5B7C($gp)
    ctx->pc = 0x844180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x844184: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x844184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x844188: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x844188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x84418c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x84418Cu;
    {
        const bool branch_taken_0x84418c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84418Cu;
        // 0x844190: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84418c) {
            ctx->pc = 0x8442FCu;
            goto label_8442fc;
        }
    }
    ctx->pc = 0x844194u;
label_844194:
    // 0x844194: 0x8f835b2c  lw          $v1, 0x5B2C($gp)
    ctx->pc = 0x844194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23340)));
    // 0x844198: 0x8f855b5c  lw          $a1, 0x5B5C($gp)
    ctx->pc = 0x844198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23388)));
    // 0x84419c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x84419cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x8441a0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8441a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8441a4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8441a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8441a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8441a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8441ac: 0x90910000  lbu         $s1, 0x0($a0)
    ctx->pc = 0x8441acu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8441b0: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x8441b0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8441b4: 0xaf835b2c  sw          $v1, 0x5B2C($gp)
    ctx->pc = 0x8441b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23340), GPR_U32(ctx, 3));
    // 0x8441b8: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x8441B8u;
    {
        const bool branch_taken_0x8441b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x8441BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8441B8u;
        // 0x8441bc: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8441b8) {
            ctx->pc = 0x844298u;
            goto label_844298;
        }
    }
    ctx->pc = 0x8441C0u;
    // 0x8441c0: 0x8e644850  lw          $a0, 0x4850($s3)
    ctx->pc = 0x8441c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 18512)));
    // 0x8441c4: 0x2442e490  addiu       $v0, $v0, -0x1B70
    ctx->pc = 0x8441c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960272));
    // 0x8441c8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x8441c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x8441cc: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x8441ccu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8441d0: 0x26020101  addiu       $v0, $s0, 0x101
    ctx->pc = 0x8441d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 257));
    // 0x8441d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8441d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8441d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8441d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8441dc: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x8441dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8441e0: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8441E0u;
    SET_GPR_U32(ctx, 31, 0x8441E8u);
    ctx->pc = 0x8441E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8441E0u;
    // 0x8441e4: 0x84440002  lh          $a0, 0x2($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8441E0u, 0x8441E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8441E8u;
label_8441e8:
    // 0x8441e8: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x8441e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x8441ec: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x8441ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x8441f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8441F0u;
    {
        const bool branch_taken_0x8441f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8441F0u;
        // 0x8441f4: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8441f0) {
            ctx->pc = 0x844228u;
            goto label_844228;
        }
    }
    ctx->pc = 0x8441F8u;
    // 0x8441f8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x8441f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x8441fc: 0x24844890  addiu       $a0, $a0, 0x4890
    ctx->pc = 0x8441fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18576));
    // 0x844200: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x844200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x844204: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x844204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x844208: 0x248448b0  addiu       $a0, $a0, 0x48B0
    ctx->pc = 0x844208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18608));
    // 0x84420c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x84420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x844210: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x844210u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844214: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x844214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844218: 0x2252823  subu        $a1, $s1, $a1
    ctx->pc = 0x844218u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x84421c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x84421cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x844220: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x844220u;
    SET_GPR_U32(ctx, 31, 0x844228u);
    ctx->pc = 0x844224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844220u;
    // 0x844224: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x844220u, 0x844228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844228u;
label_844228:
    // 0x844228: 0x2e420101  sltiu       $v0, $s2, 0x101
    ctx->pc = 0x844228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x84422c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x84422Cu;
    {
        const bool branch_taken_0x84422c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x844230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84422Cu;
        // 0x844230: 0x25e1021  addu        $v0, $s2, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84422c) {
            ctx->pc = 0x84423Cu;
            goto label_84423c;
        }
    }
    ctx->pc = 0x844234u;
    // 0x844234: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x844234u;
    {
        const bool branch_taken_0x844234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844234u;
        // 0x844238: 0x9050ffff  lbu         $s0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844234) {
            ctx->pc = 0x84424Cu;
            goto label_84424c;
        }
    }
    ctx->pc = 0x84423Cu;
label_84423c:
    // 0x84423c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x84423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x844240: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x844240u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x844244: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x844244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x844248: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x844248u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_84424c:
    // 0x84424c: 0x8e824860  lw          $v0, 0x4860($s4)
    ctx->pc = 0x84424cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 18528)));
    // 0x844250: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x844250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x844254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x844254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x844258: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x844258u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84425c: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x84425Cu;
    SET_GPR_U32(ctx, 31, 0x844264u);
    ctx->pc = 0x844260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84425Cu;
    // 0x844260: 0x84640002  lh          $a0, 0x2($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x84425Cu, 0x844264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844264u;
label_844264:
    // 0x844264: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x844264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x844268: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x844268u;
    {
        const bool branch_taken_0x844268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844268u;
        // 0x84426c: 0x97835b60  lhu         $v1, 0x5B60($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844268) {
            ctx->pc = 0x8442B4u;
            goto label_8442b4;
        }
    }
    ctx->pc = 0x844270u;
    // 0x844270: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x844270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x844274: 0x2161821  addu        $v1, $s0, $s6
    ctx->pc = 0x844274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x844278: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x844278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x84427c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x84427cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x844280: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x844280u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x844284: 0x2452823  subu        $a1, $s2, $a1
    ctx->pc = 0x844284u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x844288: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x844288u;
    SET_GPR_U32(ctx, 31, 0x844290u);
    ctx->pc = 0x84428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x844288u;
    // 0x84428c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x844288u, 0x844290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x844290u;
label_844290:
    // 0x844290: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x844290u;
    {
        const bool branch_taken_0x844290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x844294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844290u;
        // 0x844294: 0x97835b60  lhu         $v1, 0x5B60($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x844290) {
            ctx->pc = 0x8442B4u;
            goto label_8442b4;
        }
    }
    ctx->pc = 0x844298u;
label_844298:
    // 0x844298: 0x8e634850  lw          $v1, 0x4850($s3)
    ctx->pc = 0x844298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 18512)));
    // 0x84429c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x84429cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8442a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8442a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8442a4: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x8442a4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8442a8: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8442A8u;
    SET_GPR_U32(ctx, 31, 0x8442B0u);
    ctx->pc = 0x8442ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8442A8u;
    // 0x8442ac: 0x84440002  lh          $a0, 0x2($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8442A8u, 0x8442B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8442B0u;
label_8442b0:
    // 0x8442b0: 0x97835b60  lhu         $v1, 0x5B60($gp)
    ctx->pc = 0x8442b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23392)));
label_8442b4:
    // 0x8442b4: 0x8f825b2c  lw          $v0, 0x5B2C($gp)
    ctx->pc = 0x8442b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23340)));
    // 0x8442b8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x8442b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8442bc: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x8442BCu;
    {
        const bool branch_taken_0x8442bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8442C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8442BCu;
        // 0x8442c0: 0x8f825b98  lw          $v0, 0x5B98($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8442bc) {
            ctx->pc = 0x844178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_844178;
        }
    }
    ctx->pc = 0x8442C4u;
label_8442c4:
    // 0x8442c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8442c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8442c8: 0x8c434850  lw          $v1, 0x4850($v0)
    ctx->pc = 0x8442c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x904850u));
    // 0x8442cc: 0x94650400  lhu         $a1, 0x400($v1)
    ctx->pc = 0x8442ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1024)));
    // 0x8442d0: 0xc211a72  jal         func_8469C8
    ctx->pc = 0x8442D0u;
    SET_GPR_U32(ctx, 31, 0x8442D8u);
    ctx->pc = 0x8442D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8442D0u;
    // 0x8442d4: 0x84640402  lh          $a0, 0x402($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1026)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8469C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8469C8u, 0x8442D0u, 0x8442D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8442D8u;
label_8442d8:
    // 0x8442d8: 0x8f865b7c  lw          $a2, 0x5B7C($gp)
    ctx->pc = 0x8442d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x8442dc: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x8442dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x8442e0: 0x8f855b98  lw          $a1, 0x5B98($gp)
    ctx->pc = 0x8442e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x8442e4: 0x24843958  addiu       $a0, $a0, 0x3958
    ctx->pc = 0x8442e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14680));
    // 0x8442e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8442e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8442ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8442ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8442f0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x8442f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8442f4: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8442f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x8442f8: 0xaf845b28  sw          $a0, 0x5B28($gp)
    ctx->pc = 0x8442f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 4));
label_8442fc:
    // 0x8442fc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x8442fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x844300: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x844300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x844304: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x844304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x844308: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x844308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x84430c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x84430cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x844310: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x844310u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x844314: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x844314u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x844318: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x844318u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x84431c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x84431cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x844320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x844320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x844324: 0x3e00008  jr          $ra
    ctx->pc = 0x844324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x844328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x844324u;
        // 0x844328: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x844324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84432Cu;
}
