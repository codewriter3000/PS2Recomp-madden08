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

// Function: FUN_00310858
// Address: 0x310858 - 0x310b58
void FUN_00310858_0x310858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00310858_0x310858");
#endif

    switch (ctx->pc) {
        case 0x3108a0u: goto label_3108a0;
        case 0x3108c0u: goto label_3108c0;
        case 0x31092cu: goto label_31092c;
        case 0x310964u: goto label_310964;
        case 0x3109d0u: goto label_3109d0;
        case 0x3109e8u: goto label_3109e8;
        case 0x310b10u: goto label_310b10;
        case 0x310b24u: goto label_310b24;
        default: break;
    }

    ctx->pc = 0x310858u;

    // 0x310858: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x310858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x31085c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x31085cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310860: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x310860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x310864: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x310864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x310868: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x310868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31086c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x31086cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x310870: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x310870u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310874: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x310874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x310878: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x310878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x31087c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x31087cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x310880: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x310880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x310884: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x310884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x310888: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x310888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x31088c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31088cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x310890: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x310890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x310894: 0x18400095  blez        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x310894u;
    {
        const bool branch_taken_0x310894 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x310898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310894u;
        // 0x310898: 0xc0f02d  daddu       $fp, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310894) {
            ctx->pc = 0x310AECu;
            goto label_310aec;
        }
    }
    ctx->pc = 0x31089Cu;
    // 0x31089c: 0x380c0  sll         $s0, $v1, 3
    ctx->pc = 0x31089cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_3108a0:
    // 0x3108a0: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x3108a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3108a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3108a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3108a8: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x3108a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3108ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3108acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3108b0: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x3108b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x3108b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3108b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3108b8: 0x18400081  blez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x3108B8u;
    {
        const bool branch_taken_0x3108b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3108BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3108B8u;
        // 0x3108bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3108b8) {
            ctx->pc = 0x310AC0u;
            goto label_310ac0;
        }
    }
    ctx->pc = 0x3108C0u;
label_3108c0:
    // 0x3108c0: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x3108c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x3108c4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x3108c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3108c8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x3108c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3108cc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3108ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3108d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3108d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3108d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3108d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3108d8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3108d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3108dc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x3108dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3108e0: 0x10830063  beq         $a0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x3108E0u;
    {
        const bool branch_taken_0x3108e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3108E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3108E0u;
        // 0x3108e4: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3108e0) {
            ctx->pc = 0x310A70u;
            goto label_310a70;
        }
    }
    ctx->pc = 0x3108E8u;
    // 0x3108e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3108E8u;
    {
        const bool branch_taken_0x3108e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3108ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3108E8u;
        // 0x3108ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3108e8) {
            ctx->pc = 0x310900u;
            goto label_310900;
        }
    }
    ctx->pc = 0x3108F0u;
    // 0x3108f0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3108F0u;
    {
        const bool branch_taken_0x3108f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3108F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3108F0u;
        // 0x3108f4: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3108f0) {
            ctx->pc = 0x31091Cu;
            goto label_31091c;
        }
    }
    ctx->pc = 0x3108F8u;
    // 0x3108f8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x3108F8u;
    {
        const bool branch_taken_0x3108f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3108FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3108F8u;
        // 0x3108fc: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3108f8) {
            ctx->pc = 0x310A88u;
            goto label_310a88;
        }
    }
    ctx->pc = 0x310900u;
label_310900:
    // 0x310900: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x310900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x310904: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x310904u;
    {
        const bool branch_taken_0x310904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x310908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310904u;
        // 0x310908: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310904) {
            ctx->pc = 0x3109B4u;
            goto label_3109b4;
        }
    }
    ctx->pc = 0x31090Cu;
    // 0x31090c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x31090Cu;
    {
        const bool branch_taken_0x31090c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x310910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31090Cu;
        // 0x310910: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31090c) {
            ctx->pc = 0x310954u;
            goto label_310954;
        }
    }
    ctx->pc = 0x310914u;
    // 0x310914: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x310914u;
    {
        const bool branch_taken_0x310914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310914u;
        // 0x310918: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310914) {
            ctx->pc = 0x310A88u;
            goto label_310a88;
        }
    }
    ctx->pc = 0x31091Cu;
label_31091c:
    // 0x31091c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x31091cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x310920: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x310920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310924: 0xc0b6440  jal         func_2D9100
    ctx->pc = 0x310924u;
    SET_GPR_U32(ctx, 31, 0x31092Cu);
    ctx->pc = 0x310928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310924u;
    // 0x310928: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9100u, 0x310924u, 0x31092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31092Cu;
label_31092c:
    // 0x31092c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x31092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310930: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x310930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x310934: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x310938: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x310938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x31093c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x31093cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x310940: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x310940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x310944: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x310944u;
    {
        const bool branch_taken_0x310944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310944u;
        // 0x310948: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310944) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x31094Cu;
    // 0x31094c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x31094Cu;
    {
        const bool branch_taken_0x31094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31094Cu;
        // 0x310950: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31094c) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x310954u;
label_310954:
    // 0x310954: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x310954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x310958: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x310958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31095c: 0xc0b6440  jal         func_2D9100
    ctx->pc = 0x31095Cu;
    SET_GPR_U32(ctx, 31, 0x310964u);
    ctx->pc = 0x310960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31095Cu;
    // 0x310960: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9100u, 0x31095Cu, 0x310964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310964u;
label_310964:
    // 0x310964: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x310964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310968: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x310968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x31096c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x31096cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x310970: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x310970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x310974: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x310974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x310978: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x310978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x31097c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31097Cu;
    {
        const bool branch_taken_0x31097c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31097Cu;
        // 0x310980: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31097c) {
            ctx->pc = 0x310988u;
            goto label_310988;
        }
    }
    ctx->pc = 0x310984u;
    // 0x310984: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x310984u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_310988:
    // 0x310988: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x310988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x31098c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x31098cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x310990: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x310990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x310994: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x310994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x310998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x310998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31099c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x31099cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3109a0: 0x4410038  bgez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3109A0u;
    {
        const bool branch_taken_0x3109a0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3109A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3109A0u;
        // 0x3109a4: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3109a0) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x3109A8u;
    // 0x3109a8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x3109a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x3109ac: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3109ACu;
    {
        const bool branch_taken_0x3109ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3109B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3109ACu;
        // 0x3109b0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3109ac) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x3109B4u;
label_3109b4:
    // 0x3109b4: 0x8cb0003c  lw          $s0, 0x3C($a1)
    ctx->pc = 0x3109b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x3109b8: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3109B8u;
    {
        const bool branch_taken_0x3109b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3109BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3109B8u;
        // 0x3109bc: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3109b8) {
            ctx->pc = 0x310A24u;
            goto label_310a24;
        }
    }
    ctx->pc = 0x3109C0u;
    // 0x3109c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3109c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3109c4: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3109C4u;
    {
        const bool branch_taken_0x3109c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3109C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3109C4u;
        // 0x3109c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3109c4) {
            ctx->pc = 0x310A14u;
            goto label_310a14;
        }
    }
    ctx->pc = 0x3109CCu;
    // 0x3109cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3109ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3109d0:
    // 0x3109d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3109d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3109d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3109d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3109d8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3109d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3109dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3109dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3109e0: 0xc0b6440  jal         func_2D9100
    ctx->pc = 0x3109E0u;
    SET_GPR_U32(ctx, 31, 0x3109E8u);
    ctx->pc = 0x3109E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3109E0u;
    // 0x3109e4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9100u, 0x3109E0u, 0x3109E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3109E8u;
label_3109e8:
    // 0x3109e8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3109e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3109ec: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x3109ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3109f0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3109f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3109f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3109F4u;
    {
        const bool branch_taken_0x3109f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3109F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3109F4u;
        // 0x3109f8: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3109f4) {
            ctx->pc = 0x310A00u;
            goto label_310a00;
        }
    }
    ctx->pc = 0x3109FCu;
    // 0x3109fc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3109fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_310a00:
    // 0x310a00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x310a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x310a04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x310a04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x310a08: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x310a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x310a0c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x310A0Cu;
    {
        const bool branch_taken_0x310a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x310A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A0Cu;
        // 0x310a10: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a0c) {
            ctx->pc = 0x3109D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3109d0;
        }
    }
    ctx->pc = 0x310A14u;
label_310a14:
    // 0x310a14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x310a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x310a18: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x310A18u;
    {
        const bool branch_taken_0x310a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A18u;
        // 0x310a1c: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a18) {
            ctx->pc = 0x310A24u;
            goto label_310a24;
        }
    }
    ctx->pc = 0x310A20u;
    // 0x310a20: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x310a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_310a24:
    // 0x310a24: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x310a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310a28: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x310a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x310a2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x310a30: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x310a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x310a34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x310a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x310a38: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x310a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x310a3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x310A3Cu;
    {
        const bool branch_taken_0x310a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A3Cu;
        // 0x310a40: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a3c) {
            ctx->pc = 0x310A48u;
            goto label_310a48;
        }
    }
    ctx->pc = 0x310A44u;
    // 0x310a44: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x310a44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_310a48:
    // 0x310a48: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x310a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310a4c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x310a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x310a50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x310a54: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x310a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x310a58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x310a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x310a5c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x310a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x310a60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x310A60u;
    {
        const bool branch_taken_0x310a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A60u;
        // 0x310a64: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a60) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x310A68u;
    // 0x310a68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x310A68u;
    {
        const bool branch_taken_0x310a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A68u;
        // 0x310a6c: 0xac62003c  sw          $v0, 0x3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a68) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x310A70u;
label_310a70:
    // 0x310a70: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x310a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x310a74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x310A74u;
    {
        const bool branch_taken_0x310a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A74u;
        // 0x310a78: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a74) {
            ctx->pc = 0x310A84u;
            goto label_310a84;
        }
    }
    ctx->pc = 0x310A7Cu;
    // 0x310a7c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x310a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x310a80: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x310a80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_310a84:
    // 0x310a84: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x310a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_310a88:
    // 0x310a88: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x310a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x310a8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x310a90: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x310a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x310a94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x310a98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x310A98u;
    {
        const bool branch_taken_0x310a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310A98u;
        // 0x310a9c: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310a98) {
            ctx->pc = 0x310AA4u;
            goto label_310aa4;
        }
    }
    ctx->pc = 0x310AA0u;
    // 0x310aa0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x310aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_310aa4:
    // 0x310aa4: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x310aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310aa8: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x310aa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310aac: 0x2e41821  addu        $v1, $s7, $a0
    ctx->pc = 0x310aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x310ab0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x310ab4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x310ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x310ab8: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x310AB8u;
    {
        const bool branch_taken_0x310ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x310ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AB8u;
        // 0x310abc: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ab8) {
            ctx->pc = 0x3108C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3108c0;
        }
    }
    ctx->pc = 0x310AC0u;
label_310ac0:
    // 0x310ac0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x310ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310ac4: 0x2e21821  addu        $v1, $s7, $v0
    ctx->pc = 0x310ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x310ac8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x310ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x310acc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x310ACCu;
    {
        const bool branch_taken_0x310acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310ACCu;
        // 0x310ad0: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310acc) {
            ctx->pc = 0x310AD8u;
            goto label_310ad8;
        }
    }
    ctx->pc = 0x310AD4u;
    // 0x310ad4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x310ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_310ad8:
    // 0x310ad8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x310ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x310adc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x310adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310ae0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x310ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x310ae4: 0x5440ff6e  bnel        $v0, $zero, . + 4 + (-0x92 << 2)
    ctx->pc = 0x310AE4u;
    {
        const bool branch_taken_0x310ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310ae4) {
            ctx->pc = 0x310AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310AE4u;
            // 0x310ae8: 0x380c0  sll         $s0, $v1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3108A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3108a0;
        }
    }
    ctx->pc = 0x310AECu;
label_310aec:
    // 0x310aec: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x310aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x310af0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x310AF0u;
    {
        const bool branch_taken_0x310af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310AF0u;
        // 0x310af4: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310af0) {
            ctx->pc = 0x310AFCu;
            goto label_310afc;
        }
    }
    ctx->pc = 0x310AF8u;
    // 0x310af8: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x310af8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_310afc:
    // 0x310afc: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x310afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x310b00: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x310B00u;
    {
        const bool branch_taken_0x310b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x310B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310B00u;
        // 0x310b04: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310b00) {
            ctx->pc = 0x310B2Cu;
            goto label_310b2c;
        }
    }
    ctx->pc = 0x310B08u;
    // 0x310b08: 0xc0c44c0  jal         func_311300
    ctx->pc = 0x310B08u;
    SET_GPR_U32(ctx, 31, 0x310B10u);
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x310B08u, 0x310B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310B10u;
label_310b10:
    // 0x310b10: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x310b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x310b14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x310B14u;
    {
        const bool branch_taken_0x310b14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x310b14) {
            ctx->pc = 0x310B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310B14u;
            // 0x310b18: 0xae800008  sw          $zero, 0x8($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310B28u;
            goto label_310b28;
        }
    }
    ctx->pc = 0x310B1Cu;
    // 0x310b1c: 0xc0c4480  jal         func_311200
    ctx->pc = 0x310B1Cu;
    SET_GPR_U32(ctx, 31, 0x310B24u);
    ctx->pc = 0x310B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310B1Cu;
    // 0x310b20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x310B1Cu, 0x310B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310B24u;
label_310b24:
    // 0x310b24: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x310b24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_310b28:
    // 0x310b28: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x310b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_310b2c:
    // 0x310b2c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x310b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x310b30: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x310b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x310b34: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x310b34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x310b38: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x310b38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x310b3c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x310b3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x310b40: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x310b40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x310b44: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x310b44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x310b48: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x310b48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310b4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x310b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310b50: 0x3e00008  jr          $ra
    ctx->pc = 0x310B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310B50u;
        // 0x310b54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310B58u;
}
