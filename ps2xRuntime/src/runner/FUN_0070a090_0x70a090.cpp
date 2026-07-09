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

// Function: FUN_0070a090
// Address: 0x70a090 - 0x70a208
void FUN_0070a090_0x70a090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070a090_0x70a090");
#endif

    switch (ctx->pc) {
        case 0x70a0dcu: goto label_70a0dc;
        case 0x70a118u: goto label_70a118;
        case 0x70a134u: goto label_70a134;
        case 0x70a158u: goto label_70a158;
        case 0x70a180u: goto label_70a180;
        case 0x70a1bcu: goto label_70a1bc;
        case 0x70a1e0u: goto label_70a1e0;
        default: break;
    }

    ctx->pc = 0x70a090u;

    // 0x70a090: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x70a090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x70a094: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x70a094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x70a098: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x70a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x70a09c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x70a09cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x70a0a0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x70a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x70a0a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70a0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0a8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x70a0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x70a0ac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x70a0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70a0b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0b4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x70a0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x70a0b8: 0xafa70034  sw          $a3, 0x34($sp)
    ctx->pc = 0x70a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
    // 0x70a0bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70a0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0c0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x70a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x70a0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70a0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0c8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x70a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x70a0cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x70a0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70a0d0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x70a0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x70a0d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70A0D4u;
    SET_GPR_U32(ctx, 31, 0x70A0DCu);
    ctx->pc = 0x70A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A0D4u;
    // 0x70a0d8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70A0D4u, 0x70A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A0DCu;
label_70a0dc:
    // 0x70a0dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x70a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x70a0e0: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x70a0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x70a0e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x70a0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x70a0e8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a0ec: 0x24a545a0  addiu       $a1, $a1, 0x45A0
    ctx->pc = 0x70a0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17824));
    // 0x70a0f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0f4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x70a0f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a0f8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x70a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x70a0fc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x70a0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x70a100: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x70a100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x70a104: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x70a104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x70a108: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x70a108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x70a10c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x70a10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x70a110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A110u;
    SET_GPR_U32(ctx, 31, 0x70A118u);
    ctx->pc = 0x70A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A110u;
    // 0x70a114: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A110u, 0x70A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A118u;
label_70a118:
    // 0x70a118: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a11c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70a11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a120: 0x24a545d8  addiu       $a1, $a1, 0x45D8
    ctx->pc = 0x70a120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17880));
    // 0x70a124: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x70a124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a12c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A12Cu;
    SET_GPR_U32(ctx, 31, 0x70A134u);
    ctx->pc = 0x70A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A12Cu;
    // 0x70a130: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A12Cu, 0x70A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A134u;
label_70a134:
    // 0x70a134: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x70A134u;
    {
        const bool branch_taken_0x70a134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A134u;
        // 0x70a138: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a134) {
            ctx->pc = 0x70A1D0u;
            goto label_70a1d0;
        }
    }
    ctx->pc = 0x70A13Cu;
    // 0x70a13c: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x70A13Cu;
    {
        const bool branch_taken_0x70a13c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A13Cu;
        // 0x70a140: 0x3c16008f  lui         $s6, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a13c) {
            ctx->pc = 0x70A1D0u;
            goto label_70a1d0;
        }
    }
    ctx->pc = 0x70A144u;
    // 0x70a144: 0x27b10034  addiu       $s1, $sp, 0x34
    ctx->pc = 0x70a144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x70a148: 0x27b00038  addiu       $s0, $sp, 0x38
    ctx->pc = 0x70a148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x70a14c: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x70a14cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x70a150: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x70a150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x70a154: 0x0  nop
    ctx->pc = 0x70a154u;
    // NOP
label_70a158:
    // 0x70a158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a15c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x70a15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x70a160: 0x26c54628  addiu       $a1, $s6, 0x4628
    ctx->pc = 0x70a160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17960));
    // 0x70a164: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x70a164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x70a168: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x70a168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70a16c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x70a16cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x70a170: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x70a170u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x70a174: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x70a174u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x70a178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A178u;
    SET_GPR_U32(ctx, 31, 0x70A180u);
    ctx->pc = 0x70A17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A178u;
    // 0x70a17c: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A178u, 0x70A180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A180u;
label_70a180:
    // 0x70a180: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x70A180u;
    {
        const bool branch_taken_0x70a180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A180u;
        // 0x70a184: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a180) {
            ctx->pc = 0x70A1CCu;
            goto label_70a1cc;
        }
    }
    ctx->pc = 0x70A188u;
    // 0x70a188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a18c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x70a18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x70a190: 0x26a546b0  addiu       $a1, $s5, 0x46B0
    ctx->pc = 0x70a190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18096));
    // 0x70a194: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x70a194u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70a198: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x70a198u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a19c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x70a19cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x70a1a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x70a1a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x70a1a4: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x70a1a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x70a1a8: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x70a1a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70a1ac: 0x8fab002c  lw          $t3, 0x2C($sp)
    ctx->pc = 0x70a1acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x70a1b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x70a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x70a1b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A1B4u;
    SET_GPR_U32(ctx, 31, 0x70A1BCu);
    ctx->pc = 0x70A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A1B4u;
    // 0x70a1b8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A1B4u, 0x70A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A1BCu;
label_70a1bc:
    // 0x70a1bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70A1BCu;
    {
        const bool branch_taken_0x70a1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A1BCu;
        // 0x70a1c0: 0x293102b  sltu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a1bc) {
            ctx->pc = 0x70A1CCu;
            goto label_70a1cc;
        }
    }
    ctx->pc = 0x70A1C4u;
    // 0x70a1c4: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x70A1C4u;
    {
        const bool branch_taken_0x70a1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70a1c4) {
            ctx->pc = 0x70A1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A1C4u;
            // 0x70a1c8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70a158;
        }
    }
    ctx->pc = 0x70A1CCu;
label_70a1cc:
    // 0x70a1cc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x70a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_70a1d0:
    // 0x70a1d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70A1D0u;
    {
        const bool branch_taken_0x70a1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A1D0u;
        // 0x70a1d4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a1d0) {
            ctx->pc = 0x70A1E4u;
            goto label_70a1e4;
        }
    }
    ctx->pc = 0x70A1D8u;
    // 0x70a1d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x70A1D8u;
    SET_GPR_U32(ctx, 31, 0x70A1E0u);
    ctx->pc = 0x70A1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A1D8u;
    // 0x70a1dc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x70A1D8u, 0x70A1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A1E0u;
label_70a1e0:
    // 0x70a1e0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x70a1e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_70a1e4:
    // 0x70a1e4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x70a1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70a1e8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x70a1e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70a1ec: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x70a1ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70a1f0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x70a1f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70a1f4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x70a1f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70a1f8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x70a1f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70a1fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x70a1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70a200: 0x3e00008  jr          $ra
    ctx->pc = 0x70A200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A200u;
        // 0x70a204: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A208u;
}
