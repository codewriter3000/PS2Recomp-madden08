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

// Function: sub_0034F960
// Address: 0x34f960 - 0x34fa70
void sub_0034F960_0x34f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F960_0x34f960");
#endif

    switch (ctx->pc) {
        case 0x34f960u: goto label_34f960;
        case 0x34f964u: goto label_34f964;
        case 0x34f968u: goto label_34f968;
        case 0x34f96cu: goto label_34f96c;
        case 0x34f970u: goto label_34f970;
        case 0x34f974u: goto label_34f974;
        case 0x34f978u: goto label_34f978;
        case 0x34f97cu: goto label_34f97c;
        case 0x34f980u: goto label_34f980;
        case 0x34f984u: goto label_34f984;
        case 0x34f988u: goto label_34f988;
        case 0x34f98cu: goto label_34f98c;
        case 0x34f990u: goto label_34f990;
        case 0x34f994u: goto label_34f994;
        case 0x34f998u: goto label_34f998;
        case 0x34f99cu: goto label_34f99c;
        case 0x34f9a0u: goto label_34f9a0;
        case 0x34f9a4u: goto label_34f9a4;
        case 0x34f9a8u: goto label_34f9a8;
        case 0x34f9acu: goto label_34f9ac;
        case 0x34f9b0u: goto label_34f9b0;
        case 0x34f9b4u: goto label_34f9b4;
        case 0x34f9b8u: goto label_34f9b8;
        case 0x34f9bcu: goto label_34f9bc;
        case 0x34f9c0u: goto label_34f9c0;
        case 0x34f9c4u: goto label_34f9c4;
        case 0x34f9c8u: goto label_34f9c8;
        case 0x34f9ccu: goto label_34f9cc;
        case 0x34f9d0u: goto label_34f9d0;
        case 0x34f9d4u: goto label_34f9d4;
        case 0x34f9d8u: goto label_34f9d8;
        case 0x34f9dcu: goto label_34f9dc;
        case 0x34f9e0u: goto label_34f9e0;
        case 0x34f9e4u: goto label_34f9e4;
        case 0x34f9e8u: goto label_34f9e8;
        case 0x34f9ecu: goto label_34f9ec;
        case 0x34f9f0u: goto label_34f9f0;
        case 0x34f9f4u: goto label_34f9f4;
        case 0x34f9f8u: goto label_34f9f8;
        case 0x34f9fcu: goto label_34f9fc;
        case 0x34fa00u: goto label_34fa00;
        case 0x34fa04u: goto label_34fa04;
        case 0x34fa08u: goto label_34fa08;
        case 0x34fa0cu: goto label_34fa0c;
        case 0x34fa10u: goto label_34fa10;
        case 0x34fa14u: goto label_34fa14;
        case 0x34fa18u: goto label_34fa18;
        case 0x34fa1cu: goto label_34fa1c;
        case 0x34fa20u: goto label_34fa20;
        case 0x34fa24u: goto label_34fa24;
        case 0x34fa28u: goto label_34fa28;
        case 0x34fa2cu: goto label_34fa2c;
        case 0x34fa30u: goto label_34fa30;
        case 0x34fa34u: goto label_34fa34;
        case 0x34fa38u: goto label_34fa38;
        case 0x34fa3cu: goto label_34fa3c;
        case 0x34fa40u: goto label_34fa40;
        case 0x34fa44u: goto label_34fa44;
        case 0x34fa48u: goto label_34fa48;
        case 0x34fa4cu: goto label_34fa4c;
        case 0x34fa50u: goto label_34fa50;
        case 0x34fa54u: goto label_34fa54;
        case 0x34fa58u: goto label_34fa58;
        case 0x34fa5cu: goto label_34fa5c;
        case 0x34fa60u: goto label_34fa60;
        case 0x34fa64u: goto label_34fa64;
        case 0x34fa68u: goto label_34fa68;
        case 0x34fa6cu: goto label_34fa6c;
        default: break;
    }

    ctx->pc = 0x34f960u;

label_34f960:
    // 0x34f960: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34f960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34f964:
    // 0x34f964: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34f964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34f968:
    // 0x34f968: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34f968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34f96c:
    // 0x34f96c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34f96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f970:
    // 0x34f970: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34f970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34f974:
    // 0x34f974: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34f974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f978:
    // 0x34f978: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34f978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34f97c:
    // 0x34f97c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34f97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34f980:
    // 0x34f980: 0x26340008  addiu       $s4, $s1, 0x8
    ctx->pc = 0x34f980u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34f984:
    // 0x34f984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34f984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34f988:
    // 0x34f988: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x34f988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34f98c:
    // 0x34f98c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34f98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34f990:
    // 0x34f990: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34f990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34f994:
    // 0x34f994: 0x40f809  jalr        $v0
label_34f998:
    if (ctx->pc == 0x34F998u) {
        ctx->pc = 0x34F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F994u;
        // 0x34f998: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F99Cu;
        goto label_34f99c;
    }
    ctx->pc = 0x34F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F99Cu);
        ctx->pc = 0x34F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F994u;
        // 0x34f998: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F994u, 0x34F99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F99Cu;
label_34f99c:
    // 0x34f99c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34f99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f9a0:
    // 0x34f9a0: 0xc0d3b94  jal         func_34EE50
label_34f9a4:
    if (ctx->pc == 0x34F9A4u) {
        ctx->pc = 0x34F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9A0u;
        // 0x34f9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F9A8u;
        goto label_34f9a8;
    }
    ctx->pc = 0x34F9A0u;
    SET_GPR_U32(ctx, 31, 0x34F9A8u);
    ctx->pc = 0x34F9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F9A0u;
    // 0x34f9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F9A0u, 0x34F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F9A8u;
label_34f9a8:
    // 0x34f9a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f9ac:
    // 0x34f9ac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_34f9b0:
    // 0x34f9b0: 0x8c52002c  lw          $s2, 0x2C($v0)
    ctx->pc = 0x34f9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_34f9b4:
    // 0x34f9b4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_34f9b8:
    if (ctx->pc == 0x34F9B8u) {
        ctx->pc = 0x34F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9B4u;
        // 0x34f9b8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F9BCu;
        goto label_34f9bc;
    }
    ctx->pc = 0x34F9B4u;
    {
        const bool branch_taken_0x34f9b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9B4u;
        // 0x34f9b8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f9b4) {
            ctx->pc = 0x34F9C4u;
            goto label_34f9c4;
        }
    }
    ctx->pc = 0x34F9BCu;
label_34f9bc:
    // 0x34f9bc: 0xc115d28  jal         func_4574A0
label_34f9c0:
    if (ctx->pc == 0x34F9C0u) {
        ctx->pc = 0x34F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9BCu;
        // 0x34f9c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F9C4u;
        goto label_34f9c4;
    }
    ctx->pc = 0x34F9BCu;
    SET_GPR_U32(ctx, 31, 0x34F9C4u);
    ctx->pc = 0x34F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F9BCu;
    // 0x34f9c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34F9BCu, 0x34F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F9C4u;
label_34f9c4:
    // 0x34f9c4: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x34f9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_34f9c8:
    // 0x34f9c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f9cc:
    // 0x34f9cc: 0xc116fac  jal         func_45BEB0
label_34f9d0:
    if (ctx->pc == 0x34F9D0u) {
        ctx->pc = 0x34F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9CCu;
        // 0x34f9d0: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F9D4u;
        goto label_34f9d4;
    }
    ctx->pc = 0x34F9CCu;
    SET_GPR_U32(ctx, 31, 0x34F9D4u);
    ctx->pc = 0x34F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F9CCu;
    // 0x34f9d0: 0x26130008  addiu       $s3, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x34F9CCu, 0x34F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F9D4u;
label_34f9d4:
    // 0x34f9d4: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34f9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34f9d8:
    // 0x34f9d8: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_34f9dc:
    if (ctx->pc == 0x34F9DCu) {
        ctx->pc = 0x34F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9D8u;
        // 0x34f9dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F9E0u;
        goto label_34f9e0;
    }
    ctx->pc = 0x34F9D8u;
    {
        const bool branch_taken_0x34f9d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9D8u;
        // 0x34f9dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f9d8) {
            ctx->pc = 0x34FA28u;
            goto label_34fa28;
        }
    }
    ctx->pc = 0x34F9E0u;
label_34f9e0:
    // 0x34f9e0: 0x11a00a  movz        $s4, $zero, $s1
    ctx->pc = 0x34f9e0u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_34f9e4:
    // 0x34f9e4: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x34f9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34f9e8:
    // 0x34f9e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34f9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f9ec:
    // 0x34f9ec: 0x0  nop
    ctx->pc = 0x34f9ecu;
    // NOP
label_34f9f0:
    // 0x34f9f0: 0xc117016  jal         func_45C058
label_34f9f4:
    if (ctx->pc == 0x34F9F4u) {
        ctx->pc = 0x34F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9F0u;
        // 0x34f9f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F9F8u;
        goto label_34f9f8;
    }
    ctx->pc = 0x34F9F0u;
    SET_GPR_U32(ctx, 31, 0x34F9F8u);
    ctx->pc = 0x34F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F9F0u;
    // 0x34f9f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34F9F0u, 0x34F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F9F8u;
label_34f9f8:
    // 0x34f9f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34f9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34f9fc:
    // 0x34f9fc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34f9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34fa00:
    // 0x34fa00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34fa00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34fa04:
    // 0x34fa04: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x34fa04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_34fa08:
    // 0x34fa08: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34fa0c:
    // 0x34fa0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34fa0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34fa10:
    // 0x34fa10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34fa14:
    // 0x34fa14: 0x60f809  jalr        $v1
label_34fa18:
    if (ctx->pc == 0x34FA18u) {
        ctx->pc = 0x34FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA14u;
        // 0x34fa18: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FA1Cu;
        goto label_34fa1c;
    }
    ctx->pc = 0x34FA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34FA1Cu);
        ctx->pc = 0x34FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA14u;
        // 0x34fa18: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FA14u, 0x34FA1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FA1Cu;
label_34fa1c:
    // 0x34fa1c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34fa1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34fa20:
    // 0x34fa20: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34fa24:
    if (ctx->pc == 0x34FA24u) {
        ctx->pc = 0x34FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA20u;
        // 0x34fa24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FA28u;
        goto label_34fa28;
    }
    ctx->pc = 0x34FA20u;
    {
        const bool branch_taken_0x34fa20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA20u;
        // 0x34fa24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fa20) {
            ctx->pc = 0x34F9F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f9f0;
        }
    }
    ctx->pc = 0x34FA28u;
label_34fa28:
    // 0x34fa28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x34fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_34fa2c:
    // 0x34fa2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34fa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34fa30:
    // 0x34fa30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34fa34:
    // 0x34fa34: 0xac640200  sw          $a0, 0x200($v1)
    ctx->pc = 0x34fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 4));
label_34fa38:
    // 0x34fa38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x34fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_34fa3c:
    // 0x34fa3c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_34fa40:
    if (ctx->pc == 0x34FA40u) {
        ctx->pc = 0x34FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA3Cu;
        // 0x34fa40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FA44u;
        goto label_34fa44;
    }
    ctx->pc = 0x34FA3Cu;
    {
        const bool branch_taken_0x34fa3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA3Cu;
        // 0x34fa40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fa3c) {
            ctx->pc = 0x34FA50u;
            goto label_34fa50;
        }
    }
    ctx->pc = 0x34FA44u;
label_34fa44:
    // 0x34fa44: 0xc115d3c  jal         func_4574F0
label_34fa48:
    if (ctx->pc == 0x34FA48u) {
        ctx->pc = 0x34FA4Cu;
        goto label_34fa4c;
    }
    ctx->pc = 0x34FA44u;
    SET_GPR_U32(ctx, 31, 0x34FA4Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34FA44u, 0x34FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FA4Cu;
label_34fa4c:
    // 0x34fa4c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34fa4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34fa50:
    // 0x34fa50: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34fa50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34fa54:
    // 0x34fa54: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34fa54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34fa58:
    // 0x34fa58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34fa58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34fa5c:
    // 0x34fa5c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34fa5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34fa60:
    // 0x34fa60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34fa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34fa64:
    // 0x34fa64: 0x3e00008  jr          $ra
label_34fa68:
    if (ctx->pc == 0x34FA68u) {
        ctx->pc = 0x34FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA64u;
        // 0x34fa68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FA6Cu;
        goto label_34fa6c;
    }
    ctx->pc = 0x34FA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA64u;
        // 0x34fa68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34FA6Cu;
label_34fa6c:
    // 0x34fa6c: 0x0  nop
    ctx->pc = 0x34fa6cu;
    // NOP
}
