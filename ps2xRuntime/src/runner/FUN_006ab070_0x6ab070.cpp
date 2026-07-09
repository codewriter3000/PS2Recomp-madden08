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

// Function: FUN_006ab070
// Address: 0x6ab070 - 0x6ab308
void FUN_006ab070_0x6ab070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ab070_0x6ab070");
#endif

    switch (ctx->pc) {
        case 0x6ab0ccu: goto label_6ab0cc;
        case 0x6ab0e8u: goto label_6ab0e8;
        case 0x6ab140u: goto label_6ab140;
        case 0x6ab188u: goto label_6ab188;
        case 0x6ab1f8u: goto label_6ab1f8;
        case 0x6ab240u: goto label_6ab240;
        case 0x6ab280u: goto label_6ab280;
        case 0x6ab2ccu: goto label_6ab2cc;
        case 0x6ab2dcu: goto label_6ab2dc;
        default: break;
    }

    ctx->pc = 0x6ab070u;

    // 0x6ab070: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6ab070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6ab074: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ab074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab078: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6ab078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6ab07c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6ab07cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab080: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6ab080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6ab084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ab084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab088: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6ab088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6ab08c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6ab08cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab090: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6ab090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6ab094: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x6ab094u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6ab098: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6ab098u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab09c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6ab09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6ab0a0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6ab0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ab0a4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6ab0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6ab0a8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6ab0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6ab0ac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6ab0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6ab0b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6ab0b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab0b4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6ab0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6ab0b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6ab0b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab0bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ab0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ab0c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ab0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab0c4: 0xc16d464  jal         func_5B5190
    ctx->pc = 0x6AB0C4u;
    SET_GPR_U32(ctx, 31, 0x6AB0CCu);
    ctx->pc = 0x6AB0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB0C4u;
    // 0x6ab0c8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5190u, 0x6AB0C4u, 0x6AB0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB0CCu;
label_6ab0cc:
    // 0x6ab0cc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ab0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ab0d0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6ab0d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6ab0d4: 0x904324b0  lbu         $v1, 0x24B0($v0)
    ctx->pc = 0x6ab0d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E24B0u));
    // 0x6ab0d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ab0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab0dc: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x6ab0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6ab0e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AB0E0u;
    SET_GPR_U32(ctx, 31, 0x6AB0E8u);
    ctx->pc = 0x6AB0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB0E0u;
    // 0x6ab0e4: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AB0E0u, 0x6AB0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB0E8u;
label_6ab0e8:
    // 0x6ab0e8: 0x8f83b5e8  lw          $v1, -0x4A18($gp)
    ctx->pc = 0x6ab0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948328)));
    // 0x6ab0ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ab0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ab0f0: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6AB0F0u;
    {
        const bool branch_taken_0x6ab0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AB0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB0F0u;
        // 0x6ab0f4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab0f0) {
            ctx->pc = 0x6AB200u;
            goto label_6ab200;
        }
    }
    ctx->pc = 0x6AB0F8u;
    // 0x6ab0f8: 0x8f82b5e4  lw          $v0, -0x4A1C($gp)
    ctx->pc = 0x6ab0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6ab0fc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6ab0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6ab100: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6ab100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6ab104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ab104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ab108: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x6ab108u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ab10c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6AB10Cu;
    {
        const bool branch_taken_0x6ab10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB10Cu;
        // 0x6ab110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab10c) {
            ctx->pc = 0x6AB1E0u;
            goto label_6ab1e0;
        }
    }
    ctx->pc = 0x6AB114u;
    // 0x6ab114: 0x8f8db648  lw          $t5, -0x49B8($gp)
    ctx->pc = 0x6ab114u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6ab118: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x6ab118u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab11c: 0x8f8bb5ec  lw          $t3, -0x4A14($gp)
    ctx->pc = 0x6ab11cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948332)));
    // 0x6ab120: 0x241400b8  addiu       $s4, $zero, 0xB8
    ctx->pc = 0x6ab120u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6ab124: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x6ab124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab128: 0x26380030  addiu       $t8, $s1, 0x30
    ctx->pc = 0x6ab128u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x6ab12c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x6ab12cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab130: 0x241300b8  addiu       $s3, $zero, 0xB8
    ctx->pc = 0x6ab130u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6ab134: 0x258f0028  addiu       $t7, $t4, 0x28
    ctx->pc = 0x6ab134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 40));
    // 0x6ab138: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x6ab138u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x6ab13c: 0x941818  mult        $v1, $a0, $s4
    ctx->pc = 0x6ab13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6ab140:
    // 0x6ab140: 0x6d1021  addu        $v0, $v1, $t5
    ctx->pc = 0x6ab140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x6ab144: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x6ab144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ab148: 0x11630004  beq         $t3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AB148u;
    {
        const bool branch_taken_0x6ab148 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 3));
        ctx->pc = 0x6AB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB148u;
        // 0x6ab14c: 0x931818  mult        $v1, $a0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab148) {
            ctx->pc = 0x6AB15Cu;
            goto label_6ab15c;
        }
    }
    ctx->pc = 0x6AB150u;
    // 0x6ab150: 0x1560001f  bnez        $t3, . + 4 + (0x1F << 2)
    ctx->pc = 0x6AB150u;
    {
        const bool branch_taken_0x6ab150 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB150u;
        // 0x6ab154: 0x24880001  addiu       $t0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab150) {
            ctx->pc = 0x6AB1D0u;
            goto label_6ab1d0;
        }
    }
    ctx->pc = 0x6AB158u;
    // 0x6ab158: 0x931818  mult        $v1, $a0, $s3
    ctx->pc = 0x6ab158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6ab15c:
    // 0x6ab15c: 0x101600  sll         $v0, $s0, 24
    ctx->pc = 0x6ab15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6ab160: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x6ab160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6ab164: 0x24880001  addiu       $t0, $a0, 0x1
    ctx->pc = 0x6ab164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6ab168: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x6ab168u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6ab16c: 0x300202d  daddu       $a0, $t8, $zero
    ctx->pc = 0x6ab16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab170: 0x3c0a0100  lui         $t2, 0x100
    ctx->pc = 0x6ab170u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)256 << 16));
    // 0x6ab174: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x6ab174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6ab178: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x6ab178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x6ab17c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6ab17cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ab180: 0x6f1821  addu        $v1, $v1, $t7
    ctx->pc = 0x6ab180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x6ab184: 0x0  nop
    ctx->pc = 0x6ab184u;
    // NOP
label_6ab188:
    // 0x6ab188: 0x54e9000a  bnel        $a3, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x6AB188u;
    {
        const bool branch_taken_0x6ab188 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        if (branch_taken_0x6ab188) {
            ctx->pc = 0x6AB18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB188u;
            // 0x6ab18c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB1B4u;
            goto label_6ab1b4;
        }
    }
    ctx->pc = 0x6AB190u;
    // 0x6ab190: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x6ab190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x6ab194: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AB194u;
    {
        const bool branch_taken_0x6ab194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab194) {
            ctx->pc = 0x6AB198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB194u;
            // 0x6ab198: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB1B4u;
            goto label_6ab1b4;
        }
    }
    ctx->pc = 0x6AB19Cu;
    // 0x6ab19c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ab19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab1a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AB1A0u;
    {
        const bool branch_taken_0x6ab1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB1A0u;
        // 0x6ab1a4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab1a0) {
            ctx->pc = 0x6AB1B0u;
            goto label_6ab1b0;
        }
    }
    ctx->pc = 0x6AB1A8u;
    // 0x6ab1a8: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6ab1a8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6ab1ac: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x6ab1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
label_6ab1b0:
    // 0x6ab1b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6ab1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6ab1b4:
    // 0x6ab1b4: 0x4e102b  sltu        $v0, $v0, $t6
    ctx->pc = 0x6ab1b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x6ab1b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AB1B8u;
    {
        const bool branch_taken_0x6ab1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab1b8) {
            ctx->pc = 0x6AB1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB1B8u;
            // 0x6ab1bc: 0x908e0000  lbu         $t6, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB1C0u;
            goto label_6ab1c0;
        }
    }
    ctx->pc = 0x6AB1C0u;
label_6ab1c0:
    // 0x6ab1c0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ab1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ab1c4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6ab1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6ab1c8: 0x4c1ffef  bgez        $a2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6AB1C8u;
    {
        const bool branch_taken_0x6ab1c8 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x6AB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB1C8u;
        // 0x6ab1cc: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab1c8) {
            ctx->pc = 0x6AB188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab188;
        }
    }
    ctx->pc = 0x6AB1D0u;
label_6ab1d0:
    // 0x6ab1d0: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x6ab1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab1d4: 0x99102b  sltu        $v0, $a0, $t9
    ctx->pc = 0x6ab1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 25)) ? 1 : 0);
    // 0x6ab1d8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x6AB1D8u;
    {
        const bool branch_taken_0x6ab1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB1D8u;
        // 0x6ab1dc: 0x941818  mult        $v1, $a0, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab1d8) {
            ctx->pc = 0x6AB140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab140;
        }
    }
    ctx->pc = 0x6AB1E0u;
label_6ab1e0:
    // 0x6ab1e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab1e4: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x6ab1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6ab1e8: 0x24a58dc8  addiu       $a1, $a1, -0x7238
    ctx->pc = 0x6ab1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938056));
    // 0x6ab1ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab1f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB1F0u;
    SET_GPR_U32(ctx, 31, 0x6AB1F8u);
    ctx->pc = 0x6AB1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB1F0u;
    // 0x6ab1f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB1F0u, 0x6AB1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB1F8u;
label_6ab1f8:
    // 0x6ab1f8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x6AB1F8u;
    {
        const bool branch_taken_0x6ab1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB1F8u;
        // 0x6ab1fc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab1f8) {
            ctx->pc = 0x6AB2D0u;
            goto label_6ab2d0;
        }
    }
    ctx->pc = 0x6AB200u;
label_6ab200:
    // 0x6ab200: 0x8f82b5e4  lw          $v0, -0x4A1C($gp)
    ctx->pc = 0x6ab200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6ab204: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6ab204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6ab208: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6ab208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6ab20c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ab20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ab210: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x6ab210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ab214: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6AB214u;
    {
        const bool branch_taken_0x6ab214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB214u;
        // 0x6ab218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab214) {
            ctx->pc = 0x6AB2B8u;
            goto label_6ab2b8;
        }
    }
    ctx->pc = 0x6AB21Cu;
    // 0x6ab21c: 0x8f8cb648  lw          $t4, -0x49B8($gp)
    ctx->pc = 0x6ab21cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6ab220: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x6ab220u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab224: 0x8f8ab5ec  lw          $t2, -0x4A14($gp)
    ctx->pc = 0x6ab224u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948332)));
    // 0x6ab228: 0x241900b8  addiu       $t9, $zero, 0xB8
    ctx->pc = 0x6ab228u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6ab22c: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x6ab22cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab230: 0x241800b8  addiu       $t8, $zero, 0xB8
    ctx->pc = 0x6ab230u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6ab234: 0x256d000c  addiu       $t5, $t3, 0xC
    ctx->pc = 0x6ab234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
    // 0x6ab238: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x6ab238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x6ab23c: 0xb91818  mult        $v1, $a1, $t9
    ctx->pc = 0x6ab23cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6ab240:
    // 0x6ab240: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x6ab240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x6ab244: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x6ab244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ab248: 0x11430004  beq         $t2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AB248u;
    {
        const bool branch_taken_0x6ab248 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        ctx->pc = 0x6AB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB248u;
        // 0x6ab24c: 0xb81818  mult        $v1, $a1, $t8 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab248) {
            ctx->pc = 0x6AB25Cu;
            goto label_6ab25c;
        }
    }
    ctx->pc = 0x6AB250u;
    // 0x6ab250: 0x15400015  bnez        $t2, . + 4 + (0x15 << 2)
    ctx->pc = 0x6AB250u;
    {
        const bool branch_taken_0x6ab250 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB250u;
        // 0x6ab254: 0x24a70001  addiu       $a3, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab250) {
            ctx->pc = 0x6AB2A8u;
            goto label_6ab2a8;
        }
    }
    ctx->pc = 0x6AB258u;
    // 0x6ab258: 0xb81818  mult        $v1, $a1, $t8
    ctx->pc = 0x6ab258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6ab25c:
    // 0x6ab25c: 0x101600  sll         $v0, $s0, 24
    ctx->pc = 0x6ab25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6ab260: 0x4f2021  addu        $a0, $v0, $t7
    ctx->pc = 0x6ab260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x6ab264: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x6ab264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6ab268: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x6ab268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6ab26c: 0x3c090100  lui         $t1, 0x100
    ctx->pc = 0x6ab26cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)256 << 16));
    // 0x6ab270: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6ab270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ab274: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x6ab274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x6ab278: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6ab278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ab27c: 0x6d1821  addu        $v1, $v1, $t5
    ctx->pc = 0x6ab27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
label_6ab280:
    // 0x6ab280: 0x54c80007  bnel        $a2, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AB280u;
    {
        const bool branch_taken_0x6ab280 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x6ab280) {
            ctx->pc = 0x6AB284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB280u;
            // 0x6ab284: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB2A0u;
            goto label_6ab2a0;
        }
    }
    ctx->pc = 0x6AB288u;
    // 0x6ab288: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ab288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab28c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AB28Cu;
    {
        const bool branch_taken_0x6ab28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB28Cu;
        // 0x6ab290: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab28c) {
            ctx->pc = 0x6AB29Cu;
            goto label_6ab29c;
        }
    }
    ctx->pc = 0x6AB294u;
    // 0x6ab294: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6ab294u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6ab298: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x6ab298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_6ab29c:
    // 0x6ab29c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6ab29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_6ab2a0:
    // 0x6ab2a0: 0x4a1fff7  bgez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6AB2A0u;
    {
        const bool branch_taken_0x6ab2a0 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6AB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB2A0u;
        // 0x6ab2a4: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab2a0) {
            ctx->pc = 0x6AB280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab280;
        }
    }
    ctx->pc = 0x6AB2A8u;
label_6ab2a8:
    // 0x6ab2a8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x6ab2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab2ac: 0xae102b  sltu        $v0, $a1, $t6
    ctx->pc = 0x6ab2acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x6ab2b0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x6AB2B0u;
    {
        const bool branch_taken_0x6ab2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB2B0u;
        // 0x6ab2b4: 0xb91818  mult        $v1, $a1, $t9 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab2b0) {
            ctx->pc = 0x6AB240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab240;
        }
    }
    ctx->pc = 0x6AB2B8u;
label_6ab2b8:
    // 0x6ab2b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab2bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab2c0: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6ab2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6ab2c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB2C4u;
    SET_GPR_U32(ctx, 31, 0x6AB2CCu);
    ctx->pc = 0x6AB2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB2C4u;
    // 0x6ab2c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB2C4u, 0x6AB2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB2CCu;
label_6ab2cc:
    // 0x6ab2cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6ab2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6ab2d0:
    // 0x6ab2d0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6ab2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab2d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB2D4u;
    SET_GPR_U32(ctx, 31, 0x6AB2DCu);
    ctx->pc = 0x6AB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB2D4u;
    // 0x6ab2d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB2D4u, 0x6AB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB2DCu;
label_6ab2dc:
    // 0x6ab2dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ab2dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab2e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6ab2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ab2e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6ab2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ab2e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6ab2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ab2ec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6ab2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ab2f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6ab2f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ab2f4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6ab2f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ab2f8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6ab2f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ab2fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ab2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ab300: 0x3e00008  jr          $ra
    ctx->pc = 0x6AB300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AB304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB300u;
        // 0x6ab304: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AB308u;
}
