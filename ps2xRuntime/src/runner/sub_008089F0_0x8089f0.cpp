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

// Function: sub_008089F0
// Address: 0x8089f0 - 0x808df8
void sub_008089F0_0x8089f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008089F0_0x8089f0");
#endif

    switch (ctx->pc) {
        case 0x808a78u: goto label_808a78;
        case 0x808b24u: goto label_808b24;
        case 0x808b60u: goto label_808b60;
        case 0x808b94u: goto label_808b94;
        case 0x808be4u: goto label_808be4;
        case 0x808becu: goto label_808bec;
        case 0x808c48u: goto label_808c48;
        case 0x808cd8u: goto label_808cd8;
        case 0x808cfcu: goto label_808cfc;
        case 0x808d58u: goto label_808d58;
        case 0x808dbcu: goto label_808dbc;
        default: break;
    }

    ctx->pc = 0x8089f0u;

label_8089f0:
    // 0x8089f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x8089f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x8089f4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x8089f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x8089f8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x8089f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x8089fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x8089fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808a00: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x808a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x808a04: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x808a04u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x808a08: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x808a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x808a0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x808a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808a10: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x808a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x808a14: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x808a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x808a18: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x808a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x808a1c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x808a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x808a20: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x808a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x808a24: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x808a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x808a28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x808a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x808a2c: 0x8c440058  lw          $a0, 0x58($v0)
    ctx->pc = 0x808a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x808a30: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x808A30u;
    {
        const bool branch_taken_0x808a30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x808A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808A30u;
        // 0x808a34: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808a30) {
            ctx->pc = 0x808A54u;
            goto label_808a54;
        }
    }
    ctx->pc = 0x808A38u;
    // 0x808a38: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x808a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x808a3c: 0x262400f8  addiu       $a0, $s1, 0xF8
    ctx->pc = 0x808a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x808a40: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x808a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x808a44: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x808a44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808a48: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x808a48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x808a4c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x808A4Cu;
    {
        const bool branch_taken_0x808a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808A4Cu;
        // 0x808a50: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808a4c) {
            ctx->pc = 0x808C18u;
            goto label_808c18;
        }
    }
    ctx->pc = 0x808A54u;
label_808a54:
    // 0x808a54: 0x26220080  addiu       $v0, $s1, 0x80
    ctx->pc = 0x808a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x808a58: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x808a58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808a5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x808a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x808a60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x808a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x808a64: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x808A64u;
    {
        const bool branch_taken_0x808a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x808a64) {
            ctx->pc = 0x808A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808A64u;
            // 0x808a68: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808A88u;
            goto label_808a88;
        }
    }
    ctx->pc = 0x808A6Cu;
    // 0x808a6c: 0x24840034  addiu       $a0, $a0, 0x34
    ctx->pc = 0x808a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    // 0x808a70: 0xc200d4c  jal         func_803530
    ctx->pc = 0x808A70u;
    SET_GPR_U32(ctx, 31, 0x808A78u);
    ctx->pc = 0x808A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808A70u;
    // 0x808a74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x808A70u, 0x808A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808A78u;
label_808a78:
    // 0x808a78: 0x262300a8  addiu       $v1, $s1, 0xA8
    ctx->pc = 0x808a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    // 0x808a7c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x808a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x808a80: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x808A80u;
    {
        const bool branch_taken_0x808a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808A80u;
        // 0x808a84: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808a80) {
            ctx->pc = 0x808BA0u;
            goto label_808ba0;
        }
    }
    ctx->pc = 0x808A88u;
label_808a88:
    // 0x808a88: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x808a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x808a8c: 0x1482002c  bne         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x808A8Cu;
    {
        const bool branch_taken_0x808a8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x808A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808A8Cu;
        // 0x808a90: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808a8c) {
            ctx->pc = 0x808B40u;
            goto label_808b40;
        }
    }
    ctx->pc = 0x808A94u;
    // 0x808a94: 0xdc630018  ld          $v1, 0x18($v1)
    ctx->pc = 0x808a94u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x808a98: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x808a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x808a9c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x808a9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x808aa0: 0x262600f8  addiu       $a2, $s1, 0xF8
    ctx->pc = 0x808aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x808aa4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x808aa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x808aa8: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x808aa8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x808aac: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x808aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x808ab0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x808ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x808ab4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x808ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x808ab8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x808ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x808abc: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x808abcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x808ac0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x808ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x808ac4: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x808ac4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x808ac8: 0x14670003  bne         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x808AC8u;
    {
        const bool branch_taken_0x808ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x808ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808AC8u;
        // 0x808acc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808ac8) {
            ctx->pc = 0x808AD8u;
            goto label_808ad8;
        }
    }
    ctx->pc = 0x808AD0u;
    // 0x808ad0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x808AD0u;
    {
        const bool branch_taken_0x808ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808AD0u;
        // 0x808ad4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808ad0) {
            ctx->pc = 0x808B70u;
            goto label_808b70;
        }
    }
    ctx->pc = 0x808AD8u;
label_808ad8:
    // 0x808ad8: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x808ad8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x808adc: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x808adcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x808ae0: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x808ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x808ae4: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x808ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x808ae8: 0x8c48004c  lw          $t0, 0x4C($v0)
    ctx->pc = 0x808ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x808aec: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x808aecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x808af0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x808af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x808af4: 0x2d040002  sltiu       $a0, $t0, 0x2
    ctx->pc = 0x808af4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x808af8: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x808AF8u;
    {
        const bool branch_taken_0x808af8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x808AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808AF8u;
        // 0x808afc: 0x434821  addu        $t1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808af8) {
            ctx->pc = 0x808B2Cu;
            goto label_808b2c;
        }
    }
    ctx->pc = 0x808B00u;
    // 0x808b00: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x808b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x808b04: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x808b04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
    // 0x808b08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x808b08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808b0c: 0x8c460058  lw          $a2, 0x58($v0)
    ctx->pc = 0x808b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x808b10: 0x8c650050  lw          $a1, 0x50($v1)
    ctx->pc = 0x808b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x808b14: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x808b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808b18: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x808b18u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x808b1c: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x808B1Cu;
    SET_GPR_U32(ctx, 31, 0x808B24u);
    ctx->pc = 0x808B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808B1Cu;
    // 0x808b20: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x808B1Cu, 0x808B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808B24u;
label_808b24:
    // 0x808b24: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x808B24u;
    {
        const bool branch_taken_0x808b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808B24u;
        // 0x808b28: 0x158080  sll         $s0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808b24) {
            ctx->pc = 0x808B74u;
            goto label_808b74;
        }
    }
    ctx->pc = 0x808B2Cu;
label_808b2c:
    // 0x808b2c: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x808b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x808b30: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x808b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x808b34: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x808b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x808b38: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x808B38u;
    {
        const bool branch_taken_0x808b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808B38u;
        // 0x808b3c: 0x1221021  addu        $v0, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808b38) {
            ctx->pc = 0x808B6Cu;
            goto label_808b6c;
        }
    }
    ctx->pc = 0x808B40u;
label_808b40:
    // 0x808b40: 0x2482fff6  addiu       $v0, $a0, -0xA
    ctx->pc = 0x808b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
    // 0x808b44: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x808b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x808b48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x808B48u;
    {
        const bool branch_taken_0x808b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808B48u;
        // 0x808b4c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808b48) {
            ctx->pc = 0x808B68u;
            goto label_808b68;
        }
    }
    ctx->pc = 0x808B50u;
    // 0x808b50: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x808b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x808b54: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x808b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x808b58: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x808B58u;
    SET_GPR_U32(ctx, 31, 0x808B60u);
    ctx->pc = 0x808B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808B58u;
    // 0x808b5c: 0x262700f8  addiu       $a3, $s1, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x808B58u, 0x808B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808B60u;
label_808b60:
    // 0x808b60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x808B60u;
    {
        const bool branch_taken_0x808b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808B60u;
        // 0x808b64: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808b60) {
            ctx->pc = 0x808B6Cu;
            goto label_808b6c;
        }
    }
    ctx->pc = 0x808B68u;
label_808b68:
    // 0x808b68: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x808b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_808b6c:
    // 0x808b6c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x808b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_808b70:
    // 0x808b70: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x808b70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_808b74:
    // 0x808b74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x808b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808b78: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x808b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x808b7c: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x808b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x808b80: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x808b80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x808b84: 0x8c640058  lw          $a0, 0x58($v1)
    ctx->pc = 0x808b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x808b88: 0x8ce60020  lw          $a2, 0x20($a3)
    ctx->pc = 0x808b88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x808b8c: 0xc200cbc  jal         func_8032F0
    ctx->pc = 0x808B8Cu;
    SET_GPR_U32(ctx, 31, 0x808B94u);
    ctx->pc = 0x808B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808B8Cu;
    // 0x808b90: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8032F0u, 0x808B8Cu, 0x808B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808B94u;
label_808b94:
    // 0x808b94: 0x262300a8  addiu       $v1, $s1, 0xA8
    ctx->pc = 0x808b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    // 0x808b98: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x808b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x808b9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x808b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_808ba0:
    // 0x808ba0: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x808ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x808ba4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x808ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x808ba8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x808ba8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808bac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x808bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808bb0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x808BB0u;
    {
        const bool branch_taken_0x808bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808BB0u;
        // 0x808bb4: 0x151840  sll         $v1, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808bb0) {
            ctx->pc = 0x808BF8u;
            goto label_808bf8;
        }
    }
    ctx->pc = 0x808BB8u;
    // 0x808bb8: 0x94460010  lhu         $a2, 0x10($v0)
    ctx->pc = 0x808bb8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x808bbc: 0x262400f8  addiu       $a0, $s1, 0xF8
    ctx->pc = 0x808bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x808bc0: 0x2332821  addu        $a1, $s1, $s3
    ctx->pc = 0x808bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x808bc4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x808bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x808bc8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x808bc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808bcc: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x808bccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x808bd0: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x808bd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808bd4: 0x8ca40058  lw          $a0, 0x58($a1)
    ctx->pc = 0x808bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x808bd8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x808bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808bdc: 0xc200d4c  jal         func_803530
    ctx->pc = 0x808BDCu;
    SET_GPR_U32(ctx, 31, 0x808BE4u);
    ctx->pc = 0x808BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808BDCu;
    // 0x808be0: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x808BDCu, 0x808BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808BE4u;
label_808be4:
    // 0x808be4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x808BE4u;
    {
        const bool branch_taken_0x808be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808BE4u;
        // 0x808be8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808be4) {
            ctx->pc = 0x808C18u;
            goto label_808c18;
        }
    }
    ctx->pc = 0x808BECu;
label_808bec:
    // 0x808bec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x808becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x808bf0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x808BF0u;
    {
        const bool branch_taken_0x808bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808BF0u;
        // 0x808bf4: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808bf0) {
            ctx->pc = 0x808D68u;
            goto label_808d68;
        }
    }
    ctx->pc = 0x808BF8u;
label_808bf8:
    // 0x808bf8: 0x152040  sll         $a0, $s5, 1
    ctx->pc = 0x808bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x808bfc: 0x262500f8  addiu       $a1, $s1, 0xF8
    ctx->pc = 0x808bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x808c00: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x808c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x808c04: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x808c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x808c08: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x808c08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x808c0c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x808c0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808c10: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x808c10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808c14: 0x24160017  addiu       $s6, $zero, 0x17
    ctx->pc = 0x808c14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_808c18:
    // 0x808c18: 0x16c00054  bnez        $s6, . + 4 + (0x54 << 2)
    ctx->pc = 0x808C18u;
    {
        const bool branch_taken_0x808c18 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x808C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808C18u;
        // 0x808c1c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808c18) {
            ctx->pc = 0x808D6Cu;
            goto label_808d6c;
        }
    }
    ctx->pc = 0x808C20u;
    // 0x808c20: 0x159880  sll         $s3, $s5, 2
    ctx->pc = 0x808c20u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x808c24: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x808c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x808c28: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x808c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x808c2c: 0x24160017  addiu       $s6, $zero, 0x17
    ctx->pc = 0x808c2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x808c30: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x808c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x808c34: 0x263e0008  addiu       $fp, $s1, 0x8
    ctx->pc = 0x808c34u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x808c38: 0x26220058  addiu       $v0, $s1, 0x58
    ctx->pc = 0x808c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x808c3c: 0x2979021  addu        $s2, $s4, $s7
    ctx->pc = 0x808c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x808c40: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x808c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x808c44: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x808c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_808c48:
    // 0x808c48: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x808c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x808c4c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x808c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x808c50: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x808C50u;
    {
        const bool branch_taken_0x808c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x808C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808C50u;
        // 0x808c54: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808c50) {
            ctx->pc = 0x808CC4u;
            goto label_808cc4;
        }
    }
    ctx->pc = 0x808C58u;
    // 0x808c58: 0x3d31021  addu        $v0, $fp, $s3
    ctx->pc = 0x808c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x808c5c: 0x2972021  addu        $a0, $s4, $s7
    ctx->pc = 0x808c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x808c60: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x808c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x808c64: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x808c64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808c68: 0x94c20044  lhu         $v0, 0x44($a2)
    ctx->pc = 0x808c68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x808c6c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x808c6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x808c70: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x808C70u;
    {
        const bool branch_taken_0x808c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x808C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808C70u;
        // 0x808c74: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808c70) {
            ctx->pc = 0x808D6Cu;
            goto label_808d6c;
        }
    }
    ctx->pc = 0x808C78u;
    // 0x808c78: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x808c78u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808c7c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x808c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x808c80: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x808c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x808c84: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x808c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x808c88: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x808c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x808c8c: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x808c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x808c90: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x808c90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x808c94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x808c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x808c98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x808c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x808c9c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x808c9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x808ca0: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x808ca0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x808ca4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x808ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x808ca8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x808CA8u;
    {
        const bool branch_taken_0x808ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808CA8u;
        // 0x808cac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808ca8) {
            ctx->pc = 0x808CB4u;
            goto label_808cb4;
        }
    }
    ctx->pc = 0x808CB0u;
    // 0x808cb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x808cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_808cb4:
    // 0x808cb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x808cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x808cb8: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x808CB8u;
    {
        const bool branch_taken_0x808cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x808cb8) {
            ctx->pc = 0x808CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808CB8u;
            // 0x808cbc: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808D24u;
            goto label_808d24;
        }
    }
    ctx->pc = 0x808CC0u;
    // 0x808cc0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x808cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_808cc4:
    // 0x808cc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x808cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808cc8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x808cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808ccc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x808cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808cd0: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x808CD0u;
    SET_GPR_U32(ctx, 31, 0x808CD8u);
    ctx->pc = 0x808CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808CD0u;
    // 0x808cd4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x808CD0u, 0x808CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808CD8u;
label_808cd8:
    // 0x808cd8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x808cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x808cdc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x808CDCu;
    {
        const bool branch_taken_0x808cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808CDCu;
        // 0x808ce0: 0x26a50001  addiu       $a1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808cdc) {
            ctx->pc = 0x808D04u;
            goto label_808d04;
        }
    }
    ctx->pc = 0x808CE4u;
    // 0x808ce4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x808ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x808ce8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x808ce8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x808cec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x808CECu;
    {
        const bool branch_taken_0x808cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808CECu;
        // 0x808cf0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808cec) {
            ctx->pc = 0x808D08u;
            goto label_808d08;
        }
    }
    ctx->pc = 0x808CF4u;
    // 0x808cf4: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x808CF4u;
    SET_GPR_U32(ctx, 31, 0x808CFCu);
    ctx->pc = 0x808CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808CF4u;
    // 0x808cf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    goto label_8089f0;
    ctx->pc = 0x808CFCu;
label_808cfc:
    // 0x808cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x808CFCu;
    {
        const bool branch_taken_0x808cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808CFCu;
        // 0x808d00: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808cfc) {
            ctx->pc = 0x808D08u;
            goto label_808d08;
        }
    }
    ctx->pc = 0x808D04u;
label_808d04:
    // 0x808d04: 0x24160017  addiu       $s6, $zero, 0x17
    ctx->pc = 0x808d04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_808d08:
    // 0x808d08: 0x12c00014  beqz        $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x808D08u;
    {
        const bool branch_taken_0x808d08 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x808D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D08u;
        // 0x808d0c: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d08) {
            ctx->pc = 0x808D5Cu;
            goto label_808d5c;
        }
    }
    ctx->pc = 0x808D10u;
    // 0x808d10: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x808d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x808d14: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x808d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808d18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x808D18u;
    {
        const bool branch_taken_0x808d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D18u;
        // 0x808d1c: 0x262200a8  addiu       $v0, $s1, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d18) {
            ctx->pc = 0x808D30u;
            goto label_808d30;
        }
    }
    ctx->pc = 0x808D20u;
    // 0x808d20: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x808d20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_808d24:
    // 0x808d24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x808d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x808d28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x808D28u;
    {
        const bool branch_taken_0x808d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D28u;
        // 0x808d2c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d28) {
            ctx->pc = 0x808D5Cu;
            goto label_808d5c;
        }
    }
    ctx->pc = 0x808D30u;
label_808d30:
    // 0x808d30: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x808d30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x808d34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x808d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808d38: 0x1040ffac  beqz        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x808D38u;
    {
        const bool branch_taken_0x808d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D38u;
        // 0x808d3c: 0x2971821  addu        $v1, $s4, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d38) {
            ctx->pc = 0x808BECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808bec;
        }
    }
    ctx->pc = 0x808D40u;
    // 0x808d40: 0x94420010  lhu         $v0, 0x10($v0)
    ctx->pc = 0x808d40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x808d44: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x808d44u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x808d48: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x808d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808d4c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x808d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808d50: 0xc200d4c  jal         func_803530
    ctx->pc = 0x808D50u;
    SET_GPR_U32(ctx, 31, 0x808D58u);
    ctx->pc = 0x808D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808D50u;
    // 0x808d54: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x808D50u, 0x808D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808D58u;
label_808d58:
    // 0x808d58: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x808d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_808d5c:
    // 0x808d5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x808d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x808d60: 0x12c2ffb9  beq         $s6, $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x808D60u;
    {
        const bool branch_taken_0x808d60 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x808D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D60u;
        // 0x808d64: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d60) {
            ctx->pc = 0x808C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808c48;
        }
    }
    ctx->pc = 0x808D68u;
label_808d68:
    // 0x808d68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x808d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_808d6c:
    // 0x808d6c: 0x16c20015  bne         $s6, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x808D6Cu;
    {
        const bool branch_taken_0x808d6c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x808D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D6Cu;
        // 0x808d70: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d6c) {
            ctx->pc = 0x808DC4u;
            goto label_808dc4;
        }
    }
    ctx->pc = 0x808D74u;
    // 0x808d74: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x808D74u;
    {
        const bool branch_taken_0x808d74 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x808D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D74u;
        // 0x808d78: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d74) {
            ctx->pc = 0x808DC0u;
            goto label_808dc0;
        }
    }
    ctx->pc = 0x808D7Cu;
    // 0x808d7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x808d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x808d80: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x808d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x808d84: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x808d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x808d88: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x808D88u;
    {
        const bool branch_taken_0x808d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x808D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808D88u;
        // 0x808d8c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808d88) {
            ctx->pc = 0x808DC4u;
            goto label_808dc4;
        }
    }
    ctx->pc = 0x808D90u;
    // 0x808d90: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x808d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x808d94: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x808d94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x808d98: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x808d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x808d9c: 0x26a50001  addiu       $a1, $s5, 0x1
    ctx->pc = 0x808d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x808da0: 0xa44400f8  sh          $a0, 0xF8($v0)
    ctx->pc = 0x808da0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 248), (uint16_t)GPR_U32(ctx, 4));
    // 0x808da4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x808da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x808da8: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x808da8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x808dac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x808DACu;
    {
        const bool branch_taken_0x808dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x808DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808DACu;
        // 0x808db0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808dac) {
            ctx->pc = 0x808DC0u;
            goto label_808dc0;
        }
    }
    ctx->pc = 0x808DB4u;
    // 0x808db4: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x808DB4u;
    SET_GPR_U32(ctx, 31, 0x808DBCu);
    ctx->pc = 0x808DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808DB4u;
    // 0x808db8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    goto label_8089f0;
    ctx->pc = 0x808DBCu;
label_808dbc:
    // 0x808dbc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x808dbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_808dc0:
    // 0x808dc0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x808dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_808dc4:
    // 0x808dc4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x808dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x808dc8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x808dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x808dcc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x808dccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x808dd0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x808dd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x808dd4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x808dd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x808dd8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x808dd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x808ddc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x808ddcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x808de0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x808de0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x808de4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x808de4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x808de8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x808de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x808dec: 0x3e00008  jr          $ra
    ctx->pc = 0x808DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x808DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808DECu;
        // 0x808df0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x808DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x808DF4u;
    // 0x808df4: 0x0  nop
    ctx->pc = 0x808df4u;
    // NOP
}
