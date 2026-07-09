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

// Function: FUN_00415960
// Address: 0x415960 - 0x415b30
void FUN_00415960_0x415960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415960_0x415960");
#endif

    switch (ctx->pc) {
        case 0x4159a8u: goto label_4159a8;
        case 0x4159c0u: goto label_4159c0;
        case 0x4159ecu: goto label_4159ec;
        case 0x415a08u: goto label_415a08;
        case 0x415a50u: goto label_415a50;
        case 0x415a70u: goto label_415a70;
        case 0x415a84u: goto label_415a84;
        case 0x415a9cu: goto label_415a9c;
        case 0x415ad4u: goto label_415ad4;
        case 0x415af4u: goto label_415af4;
        case 0x415b08u: goto label_415b08;
        default: break;
    }

    ctx->pc = 0x415960u;

    // 0x415960: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x415960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x415964: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x415964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x415968: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x415968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x41596c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x41596cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x415970: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x415970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415974: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x415974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415978: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x415978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x41597c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x41597cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x415980: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x415980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x415984: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x415984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x415988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41598c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x41598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x415990: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x415990u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x415994: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x415994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x415998: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x415998u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x41599c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x41599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4159a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4159A0u;
    SET_GPR_U32(ctx, 31, 0x4159A8u);
    ctx->pc = 0x4159A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4159A0u;
    // 0x4159a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4159A0u, 0x4159A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4159A8u;
label_4159a8:
    // 0x4159a8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4159a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4159ac: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x4159acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x4159b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4159b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4159b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4159b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4159b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4159B8u;
    SET_GPR_U32(ctx, 31, 0x4159C0u);
    ctx->pc = 0x4159BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4159B8u;
    // 0x4159bc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4159B8u, 0x4159C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4159C0u;
label_4159c0:
    // 0x4159c0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x4159c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4159c4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x4159c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4159c8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4159c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4159cc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4159ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4159d0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4159d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4159d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4159d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4159d8: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x4159d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x4159dc: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x4159dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x4159e0: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x4159e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x4159e4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x4159E4u;
    SET_GPR_U32(ctx, 31, 0x4159ECu);
    ctx->pc = 0x4159E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4159E4u;
    // 0x4159e8: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x4159E4u, 0x4159ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4159ECu;
label_4159ec:
    // 0x4159ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4159ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4159f0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4159F0u;
    {
        const bool branch_taken_0x4159f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4159F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4159F0u;
        // 0x4159f4: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4159f0) {
            ctx->pc = 0x415A10u;
            goto label_415a10;
        }
    }
    ctx->pc = 0x4159F8u;
    // 0x4159f8: 0x3c05444d  lui         $a1, 0x444D
    ctx->pc = 0x4159f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17485 << 16));
    // 0x4159fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4159fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a00: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x415A00u;
    SET_GPR_U32(ctx, 31, 0x415A08u);
    ctx->pc = 0x415A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415A00u;
    // 0x415a04: 0x34a54443  ori         $a1, $a1, 0x4443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x415A00u, 0x415A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415A08u;
label_415a08:
    // 0x415a08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x415a08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a0c: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x415a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_415a10:
    // 0x415a10: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x415A10u;
    {
        const bool branch_taken_0x415a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x415A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415A10u;
        // 0x415a14: 0x243900b  movn        $s2, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415a10) {
            ctx->pc = 0x415A1Cu;
            goto label_415a1c;
        }
    }
    ctx->pc = 0x415A18u;
    // 0x415a18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x415a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_415a1c:
    // 0x415a1c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x415a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x415a20: 0x8fab0034  lw          $t3, 0x34($sp)
    ctx->pc = 0x415a20u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x415a24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x415a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x415a28: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x415a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x415a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x415a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x415a34: 0x24a57828  addiu       $a1, $a1, 0x7828
    ctx->pc = 0x415a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30760));
    // 0x415a38: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x415a38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a3c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x415a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x415a40: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x415a40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x415a44: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x415a44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x415a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415A48u;
    SET_GPR_U32(ctx, 31, 0x415A50u);
    ctx->pc = 0x415A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415A48u;
    // 0x415a4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415A48u, 0x415A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415A50u;
label_415a50:
    // 0x415a50: 0x97b10020  lhu         $s1, 0x20($sp)
    ctx->pc = 0x415a50u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415a54: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x415A54u;
    {
        const bool branch_taken_0x415a54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x415A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415A54u;
        // 0x415a58: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415a54) {
            ctx->pc = 0x415AE0u;
            goto label_415ae0;
        }
    }
    ctx->pc = 0x415A5Cu;
    // 0x415a5c: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x415a5cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x415a60: 0x24557918  addiu       $s5, $v0, 0x7918
    ctx->pc = 0x415a60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 31000));
    // 0x415a64: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x415a64u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x415a68: 0x24130063  addiu       $s3, $zero, 0x63
    ctx->pc = 0x415a68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x415a6c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x415a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_415a70:
    // 0x415a70: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x415a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x415a74: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x415a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x415a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415A7Cu;
    SET_GPR_U32(ctx, 31, 0x415A84u);
    ctx->pc = 0x415A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415A7Cu;
    // 0x415a80: 0x26c578b8  addiu       $a1, $s6, 0x78B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 30904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415A7Cu, 0x415A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415A84u;
label_415a84:
    // 0x415a84: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x415a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x415a88: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x415a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x415a8c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x415a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x415a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415a94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415A94u;
    SET_GPR_U32(ctx, 31, 0x415A9Cu);
    ctx->pc = 0x415A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415A94u;
    // 0x415a98: 0x268578e8  addiu       $a1, $s4, 0x78E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 30952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415A94u, 0x415A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415A9Cu;
label_415a9c:
    // 0x415a9c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x415a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x415aa0: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x415aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x415aa4: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x415aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x415aa8: 0x4e00004  bltz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x415AA8u;
    {
        const bool branch_taken_0x415aa8 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x415AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415AA8u;
        // 0x415aac: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415aa8) {
            ctx->pc = 0x415ABCu;
            goto label_415abc;
        }
    }
    ctx->pc = 0x415AB0u;
    // 0x415ab0: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x415ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x415ab4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x415AB4u;
    {
        const bool branch_taken_0x415ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415AB4u;
        // 0x415ab8: 0x262380a  movz        $a3, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415ab4) {
            ctx->pc = 0x415AC0u;
            goto label_415ac0;
        }
    }
    ctx->pc = 0x415ABCu;
label_415abc:
    // 0x415abc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x415abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_415ac0:
    // 0x415ac0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x415ac0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x415ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415ac8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x415ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415ACCu;
    SET_GPR_U32(ctx, 31, 0x415AD4u);
    ctx->pc = 0x415AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415ACCu;
    // 0x415ad0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415ACCu, 0x415AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415AD4u;
label_415ad4:
    // 0x415ad4: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x415ad4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x415ad8: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x415AD8u;
    {
        const bool branch_taken_0x415ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x415ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415AD8u;
        // 0x415adc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415ad8) {
            ctx->pc = 0x415A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_415a70;
        }
    }
    ctx->pc = 0x415AE0u;
label_415ae0:
    // 0x415ae0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x415ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415ae4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x415AE4u;
    {
        const bool branch_taken_0x415ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x415ae4) {
            ctx->pc = 0x415AF4u;
            goto label_415af4;
        }
    }
    ctx->pc = 0x415AECu;
    // 0x415aec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x415AECu;
    SET_GPR_U32(ctx, 31, 0x415AF4u);
    ctx->pc = 0x415AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415AECu;
    // 0x415af0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x415AECu, 0x415AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415AF4u;
label_415af4:
    // 0x415af4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x415AF4u;
    {
        const bool branch_taken_0x415af4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x415AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415AF4u;
        // 0x415af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415af4) {
            ctx->pc = 0x415B08u;
            goto label_415b08;
        }
    }
    ctx->pc = 0x415AFCu;
    // 0x415afc: 0x3c05444d  lui         $a1, 0x444D
    ctx->pc = 0x415afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17485 << 16));
    // 0x415b00: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x415B00u;
    SET_GPR_U32(ctx, 31, 0x415B08u);
    ctx->pc = 0x415B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415B00u;
    // 0x415b04: 0x34a54443  ori         $a1, $a1, 0x4443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x415B00u, 0x415B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415B08u;
label_415b08:
    // 0x415b08: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x415b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x415b0c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x415b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x415b10: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x415b10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x415b14: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x415b14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x415b18: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x415b18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x415b1c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x415b1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x415b20: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x415b20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x415b24: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x415b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x415b28: 0x3e00008  jr          $ra
    ctx->pc = 0x415B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415B28u;
        // 0x415b2c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415B30u;
}
