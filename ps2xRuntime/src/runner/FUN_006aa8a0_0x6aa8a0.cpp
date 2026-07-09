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

// Function: FUN_006aa8a0
// Address: 0x6aa8a0 - 0x6aacc0
void FUN_006aa8a0_0x6aa8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aa8a0_0x6aa8a0");
#endif

    switch (ctx->pc) {
        case 0x6aa8e8u: goto label_6aa8e8;
        case 0x6aa910u: goto label_6aa910;
        case 0x6aa938u: goto label_6aa938;
        case 0x6aa980u: goto label_6aa980;
        case 0x6aaa18u: goto label_6aaa18;
        case 0x6aaa88u: goto label_6aaa88;
        case 0x6aab20u: goto label_6aab20;
        case 0x6aabf8u: goto label_6aabf8;
        case 0x6aac28u: goto label_6aac28;
        case 0x6aac3cu: goto label_6aac3c;
        case 0x6aac50u: goto label_6aac50;
        case 0x6aac60u: goto label_6aac60;
        case 0x6aac84u: goto label_6aac84;
        default: break;
    }

    ctx->pc = 0x6aa8a0u;

    // 0x6aa8a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6aa8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6aa8a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa8a8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6aa8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6aa8ac: 0x24063c00  addiu       $a2, $zero, 0x3C00
    ctx->pc = 0x6aa8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15360));
    // 0x6aa8b0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x6aa8b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa8b4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6aa8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6aa8b8: 0x8f84b64c  lw          $a0, -0x49B4($gp)
    ctx->pc = 0x6aa8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aa8bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6aa8bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa8c0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6aa8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6aa8c4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6aa8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6aa8c8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6aa8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6aa8cc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6aa8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6aa8d0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6aa8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6aa8d4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6aa8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6aa8d8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6aa8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6aa8dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6aa8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6aa8e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AA8E0u;
    SET_GPR_U32(ctx, 31, 0x6AA8E8u);
    ctx->pc = 0x6AA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA8E0u;
    // 0x6aa8e4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AA8E0u, 0x6AA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA8E8u;
label_6aa8e8:
    // 0x6aa8e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6aa8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6aa8ec: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x6aa8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6aa8f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6aa8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa8f4: 0xaf9eb5ec  sw          $fp, -0x4A14($gp)
    ctx->pc = 0x6aa8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948332), GPR_U32(ctx, 30));
    // 0x6aa8f8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6aa8f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6aa8fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6aa8fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa900: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6aa900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa904: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6aa904u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa908: 0xc16d464  jal         func_5B5190
    ctx->pc = 0x6AA908u;
    SET_GPR_U32(ctx, 31, 0x6AA910u);
    ctx->pc = 0x6AA90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA908u;
    // 0x6aa90c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5190u, 0x6AA908u, 0x6AA910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA910u;
label_6aa910:
    // 0x6aa910: 0x8f85b5e4  lw          $a1, -0x4A1C($gp)
    ctx->pc = 0x6aa910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aa914: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6aa914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aa918: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6aa918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6aa91c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x6aa91cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6aa920: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6aa920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6aa924: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6aa924u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aa928: 0x106000a5  beqz        $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x6AA928u;
    {
        const bool branch_taken_0x6aa928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA928u;
        // 0x6aa92c: 0x8f82b5e4  lw          $v0, -0x4A1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa928) {
            ctx->pc = 0x6AABC0u;
            goto label_6aabc0;
        }
    }
    ctx->pc = 0x6AA930u;
    // 0x6aa930: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x6aa930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6aa934: 0x0  nop
    ctx->pc = 0x6aa934u;
    // NOP
label_6aa938:
    // 0x6aa938: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6aa938u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa93c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6aa93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6aa940: 0x8f8db5e4  lw          $t5, -0x4A1C($gp)
    ctx->pc = 0x6aa940u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aa944: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6aa944u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aa948: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6aa948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6aa94c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6aa94cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aa950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6aa950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6aa954: 0x1060008e  beqz        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x6AA954u;
    {
        const bool branch_taken_0x6aa954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA954u;
        // 0x6aa958: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa954) {
            ctx->pc = 0x6AAB90u;
            goto label_6aab90;
        }
    }
    ctx->pc = 0x6AA95Cu;
    // 0x6aa95c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6aa95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6aa960: 0x240200b8  addiu       $v0, $zero, 0xB8
    ctx->pc = 0x6aa960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6aa964: 0x8f83b648  lw          $v1, -0x49B8($gp)
    ctx->pc = 0x6aa964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa968: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x6aa968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aa96c: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x6aa96cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa970: 0xafb5000c  sw          $s5, 0xC($sp)
    ctx->pc = 0x6aa970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 21));
    // 0x6aa974: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6aa974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6aa978: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x6aa978u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6aa97c: 0x0  nop
    ctx->pc = 0x6aa97cu;
    // NOP
label_6aa980:
    // 0x6aa980: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x6aa980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x6aa984: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x6aa984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6aa988: 0x14620079  bne         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x6AA988u;
    {
        const bool branch_taken_0x6aa988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA988u;
        // 0x6aa98c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa988) {
            ctx->pc = 0x6AAB70u;
            goto label_6aab70;
        }
    }
    ctx->pc = 0x6AA990u;
    // 0x6aa990: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x6aa990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x6aa994: 0x505e0004  beql        $v0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AA994u;
    {
        const bool branch_taken_0x6aa994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x6aa994) {
            ctx->pc = 0x6AA998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AA994u;
            // 0x6aa998: 0x8ec30008  lw          $v1, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AA9A8u;
            goto label_6aa9a8;
        }
    }
    ctx->pc = 0x6AA99Cu;
    // 0x6aa99c: 0x17c00074  bnez        $fp, . + 4 + (0x74 << 2)
    ctx->pc = 0x6AA99Cu;
    {
        const bool branch_taken_0x6aa99c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aa99c) {
            ctx->pc = 0x6AAB70u;
            goto label_6aab70;
        }
    }
    ctx->pc = 0x6AA9A4u;
    // 0x6aa9a4: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x6aa9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_6aa9a8:
    // 0x6aa9a8: 0x8f82b5e8  lw          $v0, -0x4A18($gp)
    ctx->pc = 0x6aa9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948328)));
    // 0x6aa9ac: 0x14620070  bne         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x6AA9ACu;
    {
        const bool branch_taken_0x6aa9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AA9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA9ACu;
        // 0x6aa9b0: 0xd1840  sll         $v1, $t5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa9ac) {
            ctx->pc = 0x6AAB70u;
            goto label_6aab70;
        }
    }
    ctx->pc = 0x6AA9B4u;
    // 0x6aa9b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6aa9b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6aa9b8: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x6aa9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x6aa9bc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6aa9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6aa9c0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x6aa9c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aa9c4: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x6AA9C4u;
    {
        const bool branch_taken_0x6aa9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA9C4u;
        // 0x6aa9c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa9c4) {
            ctx->pc = 0x6AAB6Cu;
            goto label_6aab6c;
        }
    }
    ctx->pc = 0x6AA9CCu;
    // 0x6aa9cc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6aa9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6aa9d0: 0x240200b8  addiu       $v0, $zero, 0xB8
    ctx->pc = 0x6aa9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6aa9d4: 0x8f83b64c  lw          $v1, -0x49B4($gp)
    ctx->pc = 0x6aa9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aa9d8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x6aa9d8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa9dc: 0xa2c818  mult        $t9, $a1, $v0
    ctx->pc = 0x6aa9dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 25, (int32_t)result); }
    // 0x6aa9e0: 0x8f84b648  lw          $a0, -0x49B8($gp)
    ctx->pc = 0x6aa9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa9e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6aa9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa9e8: 0x246a002c  addiu       $t2, $v1, 0x2C
    ctx->pc = 0x6aa9e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x6aa9ec: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x6aa9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6aa9f0: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x6aa9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x6aa9f4: 0x24690030  addiu       $t1, $v1, 0x30
    ctx->pc = 0x6aa9f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x6aa9f8: 0x8f93b5e4  lw          $s3, -0x4A1C($gp)
    ctx->pc = 0x6aa9f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aa9fc: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x6aa9fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6aaa00: 0x24780018  addiu       $t8, $v1, 0x18
    ctx->pc = 0x6aaa00u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x6aaa04: 0x25100028  addiu       $s0, $t0, 0x28
    ctx->pc = 0x6aaa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
    // 0x6aaa08: 0x25120024  addiu       $s2, $t0, 0x24
    ctx->pc = 0x6aaa08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 8), 36));
    // 0x6aaa0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aaa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aaa10: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x6aaa10u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aaa14: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x6aaa14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6aaa18:
    // 0x6aaa18: 0xd1040  sll         $v0, $t5, 1
    ctx->pc = 0x6aaa18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x6aaa1c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6aaa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aaa20: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x6aaa20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6aaa24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6aaa24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6aaa28: 0x14a60025  bne         $a1, $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x6AAA28u;
    {
        const bool branch_taken_0x6aaa28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x6AAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAA28u;
        // 0x6aaa2c: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaa28) {
            ctx->pc = 0x6AAAC0u;
            goto label_6aaac0;
        }
    }
    ctx->pc = 0x6AAA30u;
    // 0x6aaa30: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6aaa30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6aaa34: 0x983021  addu        $a2, $a0, $t8
    ctx->pc = 0x6aaa34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x6aaa38: 0x32f3821  addu        $a3, $t9, $t7
    ctx->pc = 0x6aaa38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x6aaa3c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6aaa3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6aaa40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6aaa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6aaa44: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6aaa44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x6aaa48: 0x910300b4  lbu         $v1, 0xB4($t0)
    ctx->pc = 0x6aaa48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 180)));
    // 0x6aaa4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6aaa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6aaa50: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x6aaa50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6aaa54: 0x1631821  addu        $v1, $t3, $v1
    ctx->pc = 0x6aaa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x6aaa58: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x6aaa58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aaa5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6aaa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aaa60: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6aaa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6aaa64: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6aaa64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6aaa68: 0x910400b4  lbu         $a0, 0xB4($t0)
    ctx->pc = 0x6aaa68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 180)));
    // 0x6aaa6c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x6aaa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6aaa70: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x6aaa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x6aaa74: 0x1842021  addu        $a0, $t4, $a0
    ctx->pc = 0x6aaa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x6aaa78: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6aaa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aaa7c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6aaa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aaa80: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6aaa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6aaa84: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6aaa84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_6aaa88:
    // 0x6aaa88: 0x8ce3fffc  lw          $v1, -0x4($a3)
    ctx->pc = 0x6aaa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967292)));
    // 0x6aaa8c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x6aaa8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x6aaa90: 0x8cc2fffc  lw          $v0, -0x4($a2)
    ctx->pc = 0x6aaa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
    // 0x6aaa94: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6aaa94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6aaa98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6aaa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6aaa9c: 0xacc2fffc  sw          $v0, -0x4($a2)
    ctx->pc = 0x6aaa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967292), GPR_U32(ctx, 2));
    // 0x6aaaa0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6aaaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6aaaa4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x6aaaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x6aaaa8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6aaaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6aaaac: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x6aaaacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x6aaab0: 0x521fff5  bgez        $t1, . + 4 + (-0xB << 2)
    ctx->pc = 0x6AAAB0u;
    {
        const bool branch_taken_0x6aaab0 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x6AAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAAB0u;
        // 0x6aaab4: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaab0) {
            ctx->pc = 0x6AAA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aaa88;
        }
    }
    ctx->pc = 0x6AAAB8u;
    // 0x6aaab8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6AAAB8u;
    {
        const bool branch_taken_0x6aaab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAAB8u;
        // 0x6aaabc: 0x260682d  daddu       $t5, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaab8) {
            ctx->pc = 0x6AAB44u;
            goto label_6aab44;
        }
    }
    ctx->pc = 0x6AAAC0u;
label_6aaac0:
    // 0x6aaac0: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x6aaac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x6aaac4: 0x258c00c0  addiu       $t4, $t4, 0xC0
    ctx->pc = 0x6aaac4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 192));
    // 0x6aaac8: 0x14a00021  bnez        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6AAAC8u;
    {
        const bool branch_taken_0x6aaac8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAAC8u;
        // 0x6aaacc: 0x256b00c0  addiu       $t3, $t3, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaac8) {
            ctx->pc = 0x6AAB50u;
            goto label_6aab50;
        }
    }
    ctx->pc = 0x6AAAD0u;
    // 0x6aaad0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6aaad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6aaad4: 0x1d83821  addu        $a3, $t6, $t8
    ctx->pc = 0x6aaad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
    // 0x6aaad8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x6aaad8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x6aaadc: 0x32f2821  addu        $a1, $t9, $t7
    ctx->pc = 0x6aaadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x6aaae0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6aaae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6aaae4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6aaae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6aaae8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6aaae8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x6aaaec: 0x910300b4  lbu         $v1, 0xB4($t0)
    ctx->pc = 0x6aaaecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 180)));
    // 0x6aaaf0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6aaaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6aaaf4: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x6aaaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6aaaf8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6aaaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aaafc: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x6aaafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x6aab00: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6aab00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6aab04: 0x910400b4  lbu         $a0, 0xB4($t0)
    ctx->pc = 0x6aab04u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 180)));
    // 0x6aab08: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x6aab08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6aab0c: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x6aab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x6aab10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6aab10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aab14: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x6aab14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x6aab18: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6aab18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6aab1c: 0x0  nop
    ctx->pc = 0x6aab1cu;
    // NOP
label_6aab20:
    // 0x6aab20: 0x8ca2fffc  lw          $v0, -0x4($a1)
    ctx->pc = 0x6aab20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x6aab24: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6aab24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6aab28: 0xace2fffc  sw          $v0, -0x4($a3)
    ctx->pc = 0x6aab28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294967292), GPR_U32(ctx, 2));
    // 0x6aab2c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6aab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6aab30: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x6aab30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6aab34: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x6aab34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x6aab38: 0x4c1fff9  bgez        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6AAB38u;
    {
        const bool branch_taken_0x6aab38 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x6AAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAB38u;
        // 0x6aab3c: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aab38) {
            ctx->pc = 0x6AAB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aab20;
        }
    }
    ctx->pc = 0x6AAB40u;
    // 0x6aab40: 0x260682d  daddu       $t5, $s3, $zero
    ctx->pc = 0x6aab40u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6aab44:
    // 0x6aab44: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6aab44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aab48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AAB48u;
    {
        const bool branch_taken_0x6aab48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAB48u;
        // 0x6aab4c: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aab48) {
            ctx->pc = 0x6AAB6Cu;
            goto label_6aab6c;
        }
    }
    ctx->pc = 0x6AAB50u;
label_6aab50:
    // 0x6aab50: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x6aab50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aab54: 0x25ce00c0  addiu       $t6, $t6, 0xC0
    ctx->pc = 0x6aab54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
    // 0x6aab58: 0x254a00c0  addiu       $t2, $t2, 0xC0
    ctx->pc = 0x6aab58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 192));
    // 0x6aab5c: 0x252900c0  addiu       $t1, $t1, 0xC0
    ctx->pc = 0x6aab5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 192));
    // 0x6aab60: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6aab60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6aab64: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x6AAB64u;
    {
        const bool branch_taken_0x6aab64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAB64u;
        // 0x6aab68: 0x246300c0  addiu       $v1, $v1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aab64) {
            ctx->pc = 0x6AAA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aaa18;
        }
    }
    ctx->pc = 0x6AAB6Cu;
label_6aab6c:
    // 0x6aab6c: 0x8fb20014  lw          $s2, 0x14($sp)
    ctx->pc = 0x6aab6cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6aab70:
    // 0x6aab70: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AAB70u;
    {
        const bool branch_taken_0x6aab70 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAB70u;
        // 0x6aab74: 0xd1840  sll         $v1, $t5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aab70) {
            ctx->pc = 0x6AAB90u;
            goto label_6aab90;
        }
    }
    ctx->pc = 0x6AAB78u;
    // 0x6aab78: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x6aab78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x6aab7c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6aab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6aab80: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x6aab80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aab84: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x6aab84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6aab88: 0x1440ff7d  bnez        $v0, . + 4 + (-0x83 << 2)
    ctx->pc = 0x6AAB88u;
    {
        const bool branch_taken_0x6aab88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAB88u;
        // 0x6aab8c: 0x26b500b8  addiu       $s5, $s5, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aab88) {
            ctx->pc = 0x6AA980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aa980;
        }
    }
    ctx->pc = 0x6AAB90u;
label_6aab90:
    // 0x6aab90: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6aab90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6aab94: 0x8f85b5e4  lw          $a1, -0x4A1C($gp)
    ctx->pc = 0x6aab94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aab98: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6aab98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6aab9c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6aab9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aaba0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x6aaba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6aaba4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6aaba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6aaba8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6aaba8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aabac: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6aabacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6aabb0: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x6aabb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6aabb4: 0x1460ff60  bnez        $v1, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x6AABB4u;
    {
        const bool branch_taken_0x6aabb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AABB4u;
        // 0x6aabb8: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aabb4) {
            ctx->pc = 0x6AA938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aa938;
        }
    }
    ctx->pc = 0x6AABBCu;
    // 0x6aabbc: 0x8f82b5e4  lw          $v0, -0x4A1C($gp)
    ctx->pc = 0x6aabbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
label_6aabc0:
    // 0x6aabc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aabc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aabc4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6aabc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aabc8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6aabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6aabcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6aabccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6aabd0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x6aabd0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aabd4: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6AABD4u;
    {
        const bool branch_taken_0x6aabd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AABD4u;
        // 0x6aabd8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aabd4) {
            ctx->pc = 0x6AAC1Cu;
            goto label_6aac1c;
        }
    }
    ctx->pc = 0x6AABDCu;
    // 0x6aabdc: 0x8f83b64c  lw          $v1, -0x49B4($gp)
    ctx->pc = 0x6aabdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aabe0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6aabe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aabe4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6AABE4u;
    {
        const bool branch_taken_0x6aabe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AABE4u;
        // 0x6aabe8: 0x3c070100  lui         $a3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aabe4) {
            ctx->pc = 0x6AAC1Cu;
            goto label_6aac1c;
        }
    }
    ctx->pc = 0x6AABECu;
    // 0x6aabec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6aabecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aabf0: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x6aabf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x6aabf4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6aabf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6aabf8:
    // 0x6aabf8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6aabf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6aabfc: 0x29e03  sra         $s3, $v0, 24
    ctx->pc = 0x6aabfcu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6aac00: 0x246300c0  addiu       $v1, $v1, 0xC0
    ctx->pc = 0x6aac00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x6aac04: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x6aac04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6aac08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AAC08u;
    {
        const bool branch_taken_0x6aac08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAC08u;
        // 0x6aac0c: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aac08) {
            ctx->pc = 0x6AAC1Cu;
            goto label_6aac1c;
        }
    }
    ctx->pc = 0x6AAC10u;
    // 0x6aac10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6aac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aac14: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6AAC14u;
    {
        const bool branch_taken_0x6aac14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAC14u;
        // 0x6aac18: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aac14) {
            ctx->pc = 0x6AABF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aabf8;
        }
    }
    ctx->pc = 0x6AAC1Cu;
label_6aac1c:
    // 0x6aac1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6aac1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aac20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6aac20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aac24: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6aac24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
label_6aac28:
    // 0x6aac28: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x6aac28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aac2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aac2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aac30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6aac30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6aac34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AAC34u;
    SET_GPR_U32(ctx, 31, 0x6AAC3Cu);
    ctx->pc = 0x6AAC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAC34u;
    // 0x6aac38: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AAC34u, 0x6AAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAC3Cu;
label_6aac3c:
    // 0x6aac3c: 0x8f86b650  lw          $a2, -0x49B0($gp)
    ctx->pc = 0x6aac3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6aac40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6aac40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aac44: 0x8f84b64c  lw          $a0, -0x49B4($gp)
    ctx->pc = 0x6aac44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aac48: 0xc1aab30  jal         func_6AACC0
    ctx->pc = 0x6AAC48u;
    SET_GPR_U32(ctx, 31, 0x6AAC50u);
    ctx->pc = 0x6AAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAC48u;
    // 0x6aac4c: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AACC0u, 0x6AAC48u, 0x6AAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAC50u;
label_6aac50:
    // 0x6aac50: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6aac50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6aac54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6aac54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aac58: 0xc1aab94  jal         func_6AAE50
    ctx->pc = 0x6AAC58u;
    SET_GPR_U32(ctx, 31, 0x6AAC60u);
    ctx->pc = 0x6AAC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAC58u;
    // 0x6aac5c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AAE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AAE50u, 0x6AAC58u, 0x6AAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAC60u;
label_6aac60:
    // 0x6aac60: 0x8f82b5e4  lw          $v0, -0x4A1C($gp)
    ctx->pc = 0x6aac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948324)));
    // 0x6aac64: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6aac64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aac68: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6aac68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6aac6c: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6aac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6aac70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6aac70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6aac74: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x6aac74u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aac78: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6aac78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6aac7c: 0xc1aaba0  jal         func_6AAE80
    ctx->pc = 0x6AAC7Cu;
    SET_GPR_U32(ctx, 31, 0x6AAC84u);
    ctx->pc = 0x6AAC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAC7Cu;
    // 0x6aac80: 0x261000c0  addiu       $s0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AAE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AAE80u, 0x6AAC7Cu, 0x6AAC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAC84u;
label_6aac84:
    // 0x6aac84: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x6aac84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6aac88: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x6AAC88u;
    {
        const bool branch_taken_0x6aac88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAC88u;
        // 0x6aac8c: 0x8f84b650  lw          $a0, -0x49B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aac88) {
            ctx->pc = 0x6AAC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aac28;
        }
    }
    ctx->pc = 0x6AAC90u;
    // 0x6aac90: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6aac90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6aac94: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6aac94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6aac98: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6aac98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6aac9c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6aac9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6aaca0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6aaca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6aaca4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6aaca4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6aaca8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6aaca8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6aacac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6aacacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aacb0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x6aacb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aacb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6aacb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aacb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6AACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AACB8u;
        // 0x6aacbc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AACC0u;
}
