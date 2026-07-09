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

// Function: FUN_004aeef0
// Address: 0x4aeef0 - 0x4af088
void FUN_004aeef0_0x4aeef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aeef0_0x4aeef0");
#endif

    switch (ctx->pc) {
        case 0x4aef40u: goto label_4aef40;
        case 0x4aef70u: goto label_4aef70;
        case 0x4aef78u: goto label_4aef78;
        case 0x4aef94u: goto label_4aef94;
        case 0x4aefb4u: goto label_4aefb4;
        case 0x4aefc0u: goto label_4aefc0;
        case 0x4aeff0u: goto label_4aeff0;
        case 0x4aeffcu: goto label_4aeffc;
        case 0x4af028u: goto label_4af028;
        case 0x4af034u: goto label_4af034;
        case 0x4af044u: goto label_4af044;
        case 0x4af058u: goto label_4af058;
        default: break;
    }

    ctx->pc = 0x4aeef0u;

    // 0x4aeef0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4aeef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4aeef4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4aeef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4aeef8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4aeef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4aeefc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4aeefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef00: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4aef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4aef04: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4aef04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4aef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4aef0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4aef0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4aef10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4aef14: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4aef14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4aef18: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4aef18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4aef1c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4aef1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4aef20: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4aef20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef24: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4aef24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4aef28: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4aef28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4aef2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4aef30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4aef30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef34: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4aef34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aef38: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AEF38u;
    SET_GPR_U32(ctx, 31, 0x4AEF40u);
    ctx->pc = 0x4AEF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEF38u;
    // 0x4aef3c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AEF38u, 0x4AEF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF40u;
label_4aef40:
    // 0x4aef40: 0x12170045  beq         $s0, $s7, . + 4 + (0x45 << 2)
    ctx->pc = 0x4AEF40u;
    {
        const bool branch_taken_0x4aef40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        ctx->pc = 0x4AEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF40u;
        // 0x4aef44: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef40) {
            ctx->pc = 0x4AF058u;
            goto label_4af058;
        }
    }
    ctx->pc = 0x4AEF48u;
    // 0x4aef48: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AEF48u;
    {
        const bool branch_taken_0x4aef48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF48u;
        // 0x4aef4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef48) {
            ctx->pc = 0x4AEF60u;
            goto label_4aef60;
        }
    }
    ctx->pc = 0x4AEF50u;
    // 0x4aef50: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4AEF50u;
    {
        const bool branch_taken_0x4aef50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF50u;
        // 0x4aef54: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef50) {
            ctx->pc = 0x4AF04Cu;
            goto label_4af04c;
        }
    }
    ctx->pc = 0x4AEF58u;
    // 0x4aef58: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x4AEF58u;
    {
        const bool branch_taken_0x4aef58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF58u;
        // 0x4aef5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef58) {
            ctx->pc = 0x4AF060u;
            goto label_4af060;
        }
    }
    ctx->pc = 0x4AEF60u;
label_4aef60:
    // 0x4aef60: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4aef60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4aef64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4aef64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef68: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AEF68u;
    SET_GPR_U32(ctx, 31, 0x4AEF70u);
    ctx->pc = 0x4AEF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEF68u;
    // 0x4aef6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AEF68u, 0x4AEF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF70u;
label_4aef70:
    // 0x4aef70: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AEF70u;
    SET_GPR_U32(ctx, 31, 0x4AEF78u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AEF70u, 0x4AEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF78u;
label_4aef78:
    // 0x4aef78: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4AEF78u;
    {
        const bool branch_taken_0x4aef78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF78u;
        // 0x4aef7c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef78) {
            ctx->pc = 0x4AEF84u;
            goto label_4aef84;
        }
    }
    ctx->pc = 0x4AEF80u;
    // 0x4aef80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4aef80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aef84:
    // 0x4aef84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4aef84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef88: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4aef88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4aef8c: 0xc14e206  jal         func_538818
    ctx->pc = 0x4AEF8Cu;
    SET_GPR_U32(ctx, 31, 0x4AEF94u);
    ctx->pc = 0x4AEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEF8Cu;
    // 0x4aef90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4AEF8Cu, 0x4AEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF94u;
label_4aef94:
    // 0x4aef94: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4aef94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4aef98: 0x8e230328  lw          $v1, 0x328($s1)
    ctx->pc = 0x4aef98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4aef9c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4aef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4aefa0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4aefa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefa4: 0x94450006  lhu         $a1, 0x6($v0)
    ctx->pc = 0x4aefa4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4aefa8: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4aefa8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4aefac: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4AEFACu;
    SET_GPR_U32(ctx, 31, 0x4AEFB4u);
    ctx->pc = 0x4AEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFACu;
    // 0x4aefb0: 0x30a57fff  andi        $a1, $a1, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4AEFACu, 0x4AEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFB4u;
label_4aefb4:
    // 0x4aefb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4aefb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefb8: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4AEFB8u;
    SET_GPR_U32(ctx, 31, 0x4AEFC0u);
    ctx->pc = 0x4AEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFB8u;
    // 0x4aefbc: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4AEFB8u, 0x4AEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFC0u;
label_4aefc0:
    // 0x4aefc0: 0x4400025  bltz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4AEFC0u;
    {
        const bool branch_taken_0x4aefc0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4AEFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEFC0u;
        // 0x4aefc4: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aefc0) {
            ctx->pc = 0x4AF058u;
            goto label_4af058;
        }
    }
    ctx->pc = 0x4AEFC8u;
    // 0x4aefc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4aefc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4aefcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4aefccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4aefd0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4aefd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4aefd4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4aefd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefd8: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4aefd8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4aefdc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4aefdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefe0: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4aefe0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4aefe4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4aefe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefe8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AEFE8u;
    SET_GPR_U32(ctx, 31, 0x4AEFF0u);
    ctx->pc = 0x4AEFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFE8u;
    // 0x4aefec: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AEFE8u, 0x4AEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFF0u;
label_4aeff0:
    // 0x4aeff0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4aeff0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4aeff4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AEFF4u;
    SET_GPR_U32(ctx, 31, 0x4AEFFCu);
    ctx->pc = 0x4AEFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFF4u;
    // 0x4aeff8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AEFF4u, 0x4AEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFFCu;
label_4aeffc:
    // 0x4aeffc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4AEFFCu;
    {
        const bool branch_taken_0x4aeffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aeffc) {
            ctx->pc = 0x4AF000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEFFCu;
            // 0x4af000: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF038u;
            goto label_4af038;
        }
    }
    ctx->pc = 0x4AF004u;
    // 0x4af004: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x4af004u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4af008: 0x5457000b  bnel        $v0, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x4AF008u;
    {
        const bool branch_taken_0x4af008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4af008) {
            ctx->pc = 0x4AF00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF008u;
            // 0x4af00c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF038u;
            goto label_4af038;
        }
    }
    ctx->pc = 0x4AF010u;
    // 0x4af010: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x4af010u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4af014: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4af014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4af018: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4af018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4af01c: 0x758021  addu        $s0, $v1, $s5
    ctx->pc = 0x4af01cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4af020: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4AF020u;
    SET_GPR_U32(ctx, 31, 0x4AF028u);
    ctx->pc = 0x4AF024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF020u;
    // 0x4af024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4AF020u, 0x4AF028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF028u;
label_4af028:
    // 0x4af028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4af028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af02c: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4AF02Cu;
    SET_GPR_U32(ctx, 31, 0x4AF034u);
    ctx->pc = 0x4AF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF02Cu;
    // 0x4af030: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4AF02Cu, 0x4AF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF034u;
label_4af034:
    // 0x4af034: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x4af034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_4af038:
    // 0x4af038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4af038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af03c: 0xc12bad2  jal         func_4AEB48
    ctx->pc = 0x4AF03Cu;
    SET_GPR_U32(ctx, 31, 0x4AF044u);
    ctx->pc = 0x4AF040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF03Cu;
    // 0x4af040: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB48u, 0x4AF03Cu, 0x4AF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF044u;
label_4af044:
    // 0x4af044: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF044u;
    {
        const bool branch_taken_0x4af044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF044u;
        // 0x4af048: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af044) {
            ctx->pc = 0x4AF05Cu;
            goto label_4af05c;
        }
    }
    ctx->pc = 0x4AF04Cu;
label_4af04c:
    // 0x4af04c: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x4af04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x4af050: 0xc12bb1e  jal         func_4AEC78
    ctx->pc = 0x4AF050u;
    SET_GPR_U32(ctx, 31, 0x4AF058u);
    ctx->pc = 0x4AF054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF050u;
    // 0x4af054: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEC78u, 0x4AF050u, 0x4AF058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF058u;
label_4af058:
    // 0x4af058: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4af058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4af05c:
    // 0x4af05c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4af05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4af060:
    // 0x4af060: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4af060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4af064: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4af064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4af068: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4af068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4af06c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4af06cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4af070: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4af070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4af074: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4af074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af078: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4af078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4af07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af080: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF080u;
        // 0x4af084: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF088u;
}
