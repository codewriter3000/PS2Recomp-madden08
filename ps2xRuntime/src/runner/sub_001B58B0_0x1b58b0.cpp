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

// Function: sub_001B58B0
// Address: 0x1b58b0 - 0x1b5a60
void sub_001B58B0_0x1b58b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B58B0_0x1b58b0");
#endif

    switch (ctx->pc) {
        case 0x1b5910u: goto label_1b5910;
        case 0x1b5968u: goto label_1b5968;
        case 0x1b5978u: goto label_1b5978;
        case 0x1b5998u: goto label_1b5998;
        case 0x1b59c8u: goto label_1b59c8;
        case 0x1b59d8u: goto label_1b59d8;
        case 0x1b59f8u: goto label_1b59f8;
        case 0x1b5a08u: goto label_1b5a08;
        default: break;
    }

    ctx->pc = 0x1b58b0u;

    // 0x1b58b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b58b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b58b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b58b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b58b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1b58b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1b58bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1b58bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1b58c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b58c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b58c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b58c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1b58c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1b58cc: 0x3251ffff  andi        $s1, $s2, 0xFFFF
    ctx->pc = 0x1b58ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1b58d0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1b58d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1b58d4: 0x2454eff8  addiu       $s4, $v0, -0x1008
    ctx->pc = 0x1b58d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b58d8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x1b58d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x1b58dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b58dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1b58e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1b58e4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1b58e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b58e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b58ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b58ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b58f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58f4: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x1b58f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b58f8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1b58f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93EFFCu));
    // 0x1b58fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b58fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5900: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b5900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5904: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1b5904u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5908: 0xc06d51c  jal         func_1B5470
    ctx->pc = 0x1B5908u;
    SET_GPR_U32(ctx, 31, 0x1B5910u);
    ctx->pc = 0x1B590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5908u;
    // 0x1b590c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B5908u, 0x1B5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5910u;
label_1b5910:
    // 0x1b5910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b5910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5914: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b5914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b5918: 0x30820006  andi        $v0, $a0, 0x6
    ctx->pc = 0x1b5918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)6);
    // 0x1b591c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B591Cu;
    {
        const bool branch_taken_0x1b591c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B5920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B591Cu;
        // 0x1b5920: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b591c) {
            ctx->pc = 0x1B5940u;
            goto label_1b5940;
        }
    }
    ctx->pc = 0x1B5924u;
    // 0x1b5924: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x1b5924u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b5928: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b5928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b592c: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1b592cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1b5930: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5934: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5938: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1B5938u;
    {
        const bool branch_taken_0x1b5938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5938u;
        // 0x1b593c: 0xac700000  sw          $s0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5938) {
            ctx->pc = 0x1B5A34u;
            goto label_1b5a34;
        }
    }
    ctx->pc = 0x1B5940u;
label_1b5940:
    // 0x1b5940: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B5940u;
    {
        const bool branch_taken_0x1b5940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5940u;
        // 0x1b5944: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5940) {
            ctx->pc = 0x1B59A0u;
            goto label_1b59a0;
        }
    }
    ctx->pc = 0x1B5948u;
    // 0x1b5948: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x1b5948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1b594c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1b594cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b5950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5954: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b5954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5958: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b595c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b595cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b5960: 0xc06d5ec  jal         func_1B57B0
    ctx->pc = 0x1B5960u;
    SET_GPR_U32(ctx, 31, 0x1B5968u);
    ctx->pc = 0x1B5964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5960u;
    // 0x1b5964: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B57B0u, 0x1B5960u, 0x1B5968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5968u;
label_1b5968:
    // 0x1b5968: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b5968u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b596c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b596cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5970: 0xc06d51c  jal         func_1B5470
    ctx->pc = 0x1B5970u;
    SET_GPR_U32(ctx, 31, 0x1B5978u);
    ctx->pc = 0x1B5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5970u;
    // 0x1b5974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B5970u, 0x1B5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5978u;
label_1b5978:
    // 0x1b5978: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B5978u;
    {
        const bool branch_taken_0x1b5978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5978u;
        // 0x1b597c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5978) {
            ctx->pc = 0x1B59F0u;
            goto label_1b59f0;
        }
    }
    ctx->pc = 0x1B5980u;
    // 0x1b5980: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1b5980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1b5984: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b5984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b5988: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B5988u;
    {
        const bool branch_taken_0x1b5988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b5988) {
            ctx->pc = 0x1B59F0u;
            goto label_1b59f0;
        }
    }
    ctx->pc = 0x1B5990u;
    // 0x1b5990: 0xc06d574  jal         func_1B55D0
    ctx->pc = 0x1B5990u;
    SET_GPR_U32(ctx, 31, 0x1B5998u);
    ctx->pc = 0x1B5994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5990u;
    // 0x1b5994: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55D0u, 0x1B5990u, 0x1B5998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5998u;
label_1b5998:
    // 0x1b5998: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1B5998u;
    {
        const bool branch_taken_0x1b5998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5998u;
        // 0x1b599c: 0x26c4eff8  addiu       $a0, $s6, -0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294963192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5998) {
            ctx->pc = 0x1B5A0Cu;
            goto label_1b5a0c;
        }
    }
    ctx->pc = 0x1B59A0u;
label_1b59a0:
    // 0x1b59a0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1b59a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1b59a4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B59A4u;
    {
        const bool branch_taken_0x1b59a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59A4u;
        // 0x1b59a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59a4) {
            ctx->pc = 0x1B5A08u;
            goto label_1b5a08;
        }
    }
    ctx->pc = 0x1B59ACu;
    // 0x1b59ac: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x1b59acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1b59b0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1b59b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b59b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b59b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b59b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b59bc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b59c0: 0xc06d5ec  jal         func_1B57B0
    ctx->pc = 0x1B59C0u;
    SET_GPR_U32(ctx, 31, 0x1B59C8u);
    ctx->pc = 0x1B59C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59C0u;
    // 0x1b59c4: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B57B0u, 0x1B59C0u, 0x1B59C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59C8u;
label_1b59c8:
    // 0x1b59c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b59c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b59cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b59ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b59d0: 0xc06d51c  jal         func_1B5470
    ctx->pc = 0x1B59D0u;
    SET_GPR_U32(ctx, 31, 0x1B59D8u);
    ctx->pc = 0x1B59D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59D0u;
    // 0x1b59d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B59D0u, 0x1B59D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59D8u;
label_1b59d8:
    // 0x1b59d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B59D8u;
    {
        const bool branch_taken_0x1b59d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59D8u;
        // 0x1b59dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59d8) {
            ctx->pc = 0x1B59F0u;
            goto label_1b59f0;
        }
    }
    ctx->pc = 0x1B59E0u;
    // 0x1b59e0: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1b59e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1b59e4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b59e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b59e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B59E8u;
    {
        const bool branch_taken_0x1b59e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b59e8) {
            ctx->pc = 0x1B5A00u;
            goto label_1b5a00;
        }
    }
    ctx->pc = 0x1B59F0u;
label_1b59f0:
    // 0x1b59f0: 0xc06d574  jal         func_1B55D0
    ctx->pc = 0x1B59F0u;
    SET_GPR_U32(ctx, 31, 0x1B59F8u);
    ctx->pc = 0x1B59F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B59F0u;
    // 0x1b59f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55D0u, 0x1B59F0u, 0x1B59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B59F8u;
label_1b59f8:
    // 0x1b59f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B59F8u;
    {
        const bool branch_taken_0x1b59f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B59F8u;
        // 0x1b59fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b59f8) {
            ctx->pc = 0x1B5A34u;
            goto label_1b5a34;
        }
    }
    ctx->pc = 0x1B5A00u;
label_1b5a00:
    // 0x1b5a00: 0xc06d574  jal         func_1B55D0
    ctx->pc = 0x1B5A00u;
    SET_GPR_U32(ctx, 31, 0x1B5A08u);
    ctx->pc = 0x1B5A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A00u;
    // 0x1b5a04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55D0u, 0x1B5A00u, 0x1B5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A08u;
label_1b5a08:
    // 0x1b5a08: 0x26c4eff8  addiu       $a0, $s6, -0x1008
    ctx->pc = 0x1b5a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294963192));
label_1b5a0c:
    // 0x1b5a0c: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x1b5a0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b5a10: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1b5a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5a14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b5a14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b5a18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5a1c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x1b5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x1b5a20: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x1b5a20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b5a24: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1b5a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5a28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5a2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b5a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5a30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b5a34:
    // 0x1b5a34: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1b5a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b5a38: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1b5a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b5a3c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1b5a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b5a40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b5a40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5a44: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1b5a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5a48: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1b5a48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5a4c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x1b5a4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5a54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A54u;
        // 0x1b5a58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A5Cu;
    // 0x1b5a5c: 0x0  nop
    ctx->pc = 0x1b5a5cu;
    // NOP
}
