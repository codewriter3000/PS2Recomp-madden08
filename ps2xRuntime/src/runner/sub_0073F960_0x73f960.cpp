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

// Function: sub_0073F960
// Address: 0x73f960 - 0x73fc60
void sub_0073F960_0x73f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073F960_0x73f960");
#endif

    switch (ctx->pc) {
        case 0x73f984u: goto label_73f984;
        case 0x73f98cu: goto label_73f98c;
        case 0x73f9a8u: goto label_73f9a8;
        case 0x73f9ecu: goto label_73f9ec;
        case 0x73fa0cu: goto label_73fa0c;
        case 0x73fa14u: goto label_73fa14;
        case 0x73fa40u: goto label_73fa40;
        case 0x73fa58u: goto label_73fa58;
        case 0x73faacu: goto label_73faac;
        case 0x73fac8u: goto label_73fac8;
        case 0x73fb28u: goto label_73fb28;
        case 0x73fb44u: goto label_73fb44;
        case 0x73fb8cu: goto label_73fb8c;
        case 0x73fb94u: goto label_73fb94;
        case 0x73fb9cu: goto label_73fb9c;
        case 0x73fbacu: goto label_73fbac;
        case 0x73fbc0u: goto label_73fbc0;
        case 0x73fbd0u: goto label_73fbd0;
        default: break;
    }

    ctx->pc = 0x73f960u;

    // 0x73f960: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x73f960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x73f964: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x73f964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x73f968: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73f968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x73f96c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x73f96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x73f970: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x73f970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x73f974: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x73f974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x73f978: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x73f978u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x73f97c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x73F97Cu;
    SET_GPR_U32(ctx, 31, 0x73F984u);
    ctx->pc = 0x73F980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F97Cu;
    // 0x73f980: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73F97Cu, 0x73F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F984u;
label_73f984:
    // 0x73f984: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x73F984u;
    SET_GPR_U32(ctx, 31, 0x73F98Cu);
    ctx->pc = 0x73F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F984u;
    // 0x73f988: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x73F984u, 0x73F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F98Cu;
label_73f98c:
    // 0x73f98c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73f98cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f990: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x73f990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x73f994: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x73f994u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x73f998: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73F998u;
    {
        const bool branch_taken_0x73f998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F998u;
        // 0x73f99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f998) {
            ctx->pc = 0x73F9B0u;
            goto label_73f9b0;
        }
    }
    ctx->pc = 0x73F9A0u;
    // 0x73f9a0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x73F9A0u;
    SET_GPR_U32(ctx, 31, 0x73F9A8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x73F9A0u, 0x73F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F9A8u;
label_73f9a8:
    // 0x73f9a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73F9A8u;
    {
        const bool branch_taken_0x73f9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F9A8u;
        // 0x73f9ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f9a8) {
            ctx->pc = 0x73F9B4u;
            goto label_73f9b4;
        }
    }
    ctx->pc = 0x73F9B0u;
label_73f9b0:
    // 0x73f9b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x73f9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_73f9b4:
    // 0x73f9b4: 0x144000a0  bnez        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x73F9B4u;
    {
        const bool branch_taken_0x73f9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F9B4u;
        // 0x73f9b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f9b4) {
            ctx->pc = 0x73FC38u;
            goto label_73fc38;
        }
    }
    ctx->pc = 0x73F9BCu;
    // 0x73f9bc: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73f9c0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x73f9c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73f9c4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x73f9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f9c8: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x73f9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x73f9cc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x73f9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x73f9d0: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x73F9D0u;
    {
        const bool branch_taken_0x73f9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F9D0u;
        // 0x73f9d4: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f9d0) {
            ctx->pc = 0x73FA88u;
            goto label_73fa88;
        }
    }
    ctx->pc = 0x73F9D8u;
    // 0x73f9d8: 0x9382cc3a  lbu         $v0, -0x33C6($gp)
    ctx->pc = 0x73f9d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954042)));
    // 0x73f9dc: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x73F9DCu;
    {
        const bool branch_taken_0x73f9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f9dc) {
            ctx->pc = 0x73F9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F9DCu;
            // 0x73f9e0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FA8Cu;
            goto label_73fa8c;
        }
    }
    ctx->pc = 0x73F9E4u;
    // 0x73f9e4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x73F9E4u;
    SET_GPR_U32(ctx, 31, 0x73F9ECu);
    ctx->pc = 0x73F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F9E4u;
    // 0x73f9e8: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73F9E4u, 0x73F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F9ECu;
label_73f9ec:
    // 0x73f9ec: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x73f9ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x73f9f0: 0x922200bc  lbu         $v0, 0xBC($s1)
    ctx->pc = 0x73f9f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
    // 0x73f9f4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F9F4u;
    {
        const bool branch_taken_0x73f9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73f9f4) {
            ctx->pc = 0x73FA04u;
            goto label_73fa04;
        }
    }
    ctx->pc = 0x73F9FCu;
    // 0x73f9fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x73F9FCu;
    {
        const bool branch_taken_0x73f9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F9FCu;
        // 0x73fa00: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f9fc) {
            ctx->pc = 0x73FA88u;
            goto label_73fa88;
        }
    }
    ctx->pc = 0x73FA04u;
label_73fa04:
    // 0x73fa04: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x73FA04u;
    SET_GPR_U32(ctx, 31, 0x73FA0Cu);
    ctx->pc = 0x73FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FA04u;
    // 0x73fa08: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x73FA04u, 0x73FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FA0Cu;
label_73fa0c:
    // 0x73fa0c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x73FA0Cu;
    SET_GPR_U32(ctx, 31, 0x73FA14u);
    ctx->pc = 0x73FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FA0Cu;
    // 0x73fa10: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73FA0Cu, 0x73FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FA14u;
label_73fa14:
    // 0x73fa14: 0x1452000e  bne         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x73FA14u;
    {
        const bool branch_taken_0x73fa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x73fa14) {
            ctx->pc = 0x73FA50u;
            goto label_73fa50;
        }
    }
    ctx->pc = 0x73FA1Cu;
    // 0x73fa1c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73fa1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x73fa20: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x73fa20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x73fa24: 0x0  nop
    ctx->pc = 0x73fa24u;
    // NOP
    // 0x73fa28: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x73fa28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73fa2c: 0x0  nop
    ctx->pc = 0x73fa2cu;
    // NOP
    // 0x73fa30: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x73FA30u;
    {
        const bool branch_taken_0x73fa30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73fa30) {
            ctx->pc = 0x73FA50u;
            goto label_73fa50;
        }
    }
    ctx->pc = 0x73FA38u;
    // 0x73fa38: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x73FA38u;
    SET_GPR_U32(ctx, 31, 0x73FA40u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x73FA38u, 0x73FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FA40u;
label_73fa40:
    // 0x73fa40: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x73fa40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73fa44: 0x0  nop
    ctx->pc = 0x73fa44u;
    // NOP
    // 0x73fa48: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x73FA48u;
    {
        const bool branch_taken_0x73fa48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73fa48) {
            ctx->pc = 0x73FA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FA48u;
            // 0x73fa4c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FA8Cu;
            goto label_73fa8c;
        }
    }
    ctx->pc = 0x73FA50u;
label_73fa50:
    // 0x73fa50: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x73FA50u;
    SET_GPR_U32(ctx, 31, 0x73FA58u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73FA50u, 0x73FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FA58u;
label_73fa58:
    // 0x73fa58: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73fa58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73fa5c: 0x3c0141b8  lui         $at, 0x41B8
    ctx->pc = 0x73fa5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16824 << 16));
    // 0x73fa60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73fa60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73fa64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fa64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73fa68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fa68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73fa6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73fa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73fa70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x73fa74: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73fa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73fa78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73fa78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73fa7c: 0x0  nop
    ctx->pc = 0x73fa7cu;
    // NOP
    // 0x73fa80: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73FA80u;
    {
        const bool branch_taken_0x73fa80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73fa80) {
            ctx->pc = 0x73FA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FA80u;
            // 0x73fa84: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FA88u;
            goto label_73fa88;
        }
    }
    ctx->pc = 0x73FA88u;
label_73fa88:
    // 0x73fa88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73fa8c:
    // 0x73fa8c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x73FA8Cu;
    {
        const bool branch_taken_0x73fa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73fa8c) {
            ctx->pc = 0x73FA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FA8Cu;
            // 0x73fa90: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FB04u;
            goto label_73fb04;
        }
    }
    ctx->pc = 0x73FA94u;
    // 0x73fa94: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73fa98: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x73fa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x73fa9c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x73FA9Cu;
    {
        const bool branch_taken_0x73fa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73fa9c) {
            ctx->pc = 0x73FAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FA9Cu;
            // 0x73faa0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FB04u;
            goto label_73fb04;
        }
    }
    ctx->pc = 0x73FAA4u;
    // 0x73faa4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x73FAA4u;
    SET_GPR_U32(ctx, 31, 0x73FAACu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73FAA4u, 0x73FAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FAACu;
label_73faac:
    // 0x73faac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73faacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73fab0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73fab4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73fab8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73fab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73fabc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73fabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x73fac0: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x73FAC0u;
    SET_GPR_U32(ctx, 31, 0x73FAC8u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x73FAC0u, 0x73FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FAC8u;
label_73fac8:
    // 0x73fac8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73fac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73facc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73faccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x73fad0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x73fad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x73fad4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73fad8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73fadc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73fadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x73fae0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x73fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x73fae4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73fae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73fae8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x73fae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73faec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73faecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73faf0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x73faf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73faf4: 0x0  nop
    ctx->pc = 0x73faf4u;
    // NOP
    // 0x73faf8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73FAF8u;
    {
        const bool branch_taken_0x73faf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73faf8) {
            ctx->pc = 0x73FAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FAF8u;
            // 0x73fafc: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FB00u;
            goto label_73fb00;
        }
    }
    ctx->pc = 0x73FB00u;
label_73fb00:
    // 0x73fb00: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73fb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73fb04:
    // 0x73fb04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73fb08: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x73FB08u;
    {
        const bool branch_taken_0x73fb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73fb08) {
            ctx->pc = 0x73FB7Cu;
            goto label_73fb7c;
        }
    }
    ctx->pc = 0x73FB10u;
    // 0x73fb10: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x73fb14: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x73fb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x73fb18: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x73FB18u;
    {
        const bool branch_taken_0x73fb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73fb18) {
            ctx->pc = 0x73FB7Cu;
            goto label_73fb7c;
        }
    }
    ctx->pc = 0x73FB20u;
    // 0x73fb20: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x73FB20u;
    SET_GPR_U32(ctx, 31, 0x73FB28u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73FB20u, 0x73FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FB28u;
label_73fb28:
    // 0x73fb28: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73fb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73fb2c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73fb30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73fb34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73fb34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73fb38: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73fb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x73fb3c: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x73FB3Cu;
    SET_GPR_U32(ctx, 31, 0x73FB44u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x73FB3Cu, 0x73FB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FB44u;
label_73fb44:
    // 0x73fb44: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73fb44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73fb48: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73fb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x73fb4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x73fb4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x73fb50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73fb54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73fb58: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73fb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x73fb5c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x73fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x73fb60: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73fb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73fb64: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x73fb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73fb68: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73fb68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x73fb6c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x73fb6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73fb70: 0x0  nop
    ctx->pc = 0x73fb70u;
    // NOP
    // 0x73fb74: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73FB74u;
    {
        const bool branch_taken_0x73fb74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73fb74) {
            ctx->pc = 0x73FB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FB74u;
            // 0x73fb78: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FB7Cu;
            goto label_73fb7c;
        }
    }
    ctx->pc = 0x73FB7Cu;
label_73fb7c:
    // 0x73fb7c: 0x56600015  bnel        $s3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x73FB7Cu;
    {
        const bool branch_taken_0x73fb7c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x73fb7c) {
            ctx->pc = 0x73FB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FB7Cu;
            // 0x73fb80: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FBD4u;
            goto label_73fbd4;
        }
    }
    ctx->pc = 0x73FB84u;
    // 0x73fb84: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x73FB84u;
    SET_GPR_U32(ctx, 31, 0x73FB8Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x73FB84u, 0x73FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FB8Cu;
label_73fb8c:
    // 0x73fb8c: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x73FB8Cu;
    SET_GPR_U32(ctx, 31, 0x73FB94u);
    ctx->pc = 0x73FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FB8Cu;
    // 0x73fb90: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x73FB8Cu, 0x73FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FB94u;
label_73fb94:
    // 0x73fb94: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x73FB94u;
    SET_GPR_U32(ctx, 31, 0x73FB9Cu);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73FB94u, 0x73FB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FB9Cu;
label_73fb9c:
    // 0x73fb9c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x73FB9Cu;
    {
        const bool branch_taken_0x73fb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FB9Cu;
        // 0x73fba0: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fb9c) {
            ctx->pc = 0x73FBC8u;
            goto label_73fbc8;
        }
    }
    ctx->pc = 0x73FBA4u;
    // 0x73fba4: 0xc176450  jal         func_5D9140
    ctx->pc = 0x73FBA4u;
    SET_GPR_U32(ctx, 31, 0x73FBACu);
    ctx->pc = 0x73FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FBA4u;
    // 0x73fba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73FBA4u, 0x73FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FBACu;
label_73fbac:
    // 0x73fbac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x73fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x73fbb0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x73FBB0u;
    {
        const bool branch_taken_0x73fbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73fbb0) {
            ctx->pc = 0x73FBC8u;
            goto label_73fbc8;
        }
    }
    ctx->pc = 0x73FBB8u;
    // 0x73fbb8: 0xc176594  jal         func_5D9650
    ctx->pc = 0x73FBB8u;
    SET_GPR_U32(ctx, 31, 0x73FBC0u);
    ctx->pc = 0x5D9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9650u, 0x73FBB8u, 0x73FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FBC0u;
label_73fbc0:
    // 0x73fbc0: 0x36030080  ori         $v1, $s0, 0x80
    ctx->pc = 0x73fbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x73fbc4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x73fbc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_73fbc8:
    // 0x73fbc8: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x73FBC8u;
    SET_GPR_U32(ctx, 31, 0x73FBD0u);
    ctx->pc = 0x73FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FBC8u;
    // 0x73fbcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x73FBC8u, 0x73FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FBD0u;
label_73fbd0:
    // 0x73fbd0: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73fbd4:
    // 0x73fbd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73fbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73fbd8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x73fbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x73fbdc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x73FBDCu;
    {
        const bool branch_taken_0x73fbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FBDCu;
        // 0x73fbe0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fbdc) {
            ctx->pc = 0x73FC38u;
            goto label_73fc38;
        }
    }
    ctx->pc = 0x73FBE4u;
    // 0x73fbe4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73fbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x73fbe8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x73fbe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x73fbec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x73FBECu;
    {
        const bool branch_taken_0x73fbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FBECu;
        // 0x73fbf0: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fbec) {
            ctx->pc = 0x73FC28u;
            goto label_73fc28;
        }
    }
    ctx->pc = 0x73FBF4u;
    // 0x73fbf4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x73FBF4u;
    {
        const bool branch_taken_0x73fbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FBF4u;
        // 0x73fbf8: 0x30a30001  andi        $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fbf4) {
            ctx->pc = 0x73FC2Cu;
            goto label_73fc2c;
        }
    }
    ctx->pc = 0x73FBFCu;
    // 0x73fbfc: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x73fbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x73fc00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x73FC00u;
    {
        const bool branch_taken_0x73fc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FC00u;
        // 0x73fc04: 0x36020010  ori         $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fc00) {
            ctx->pc = 0x73FC30u;
            goto label_73fc30;
        }
    }
    ctx->pc = 0x73FC08u;
    // 0x73fc08: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x73fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x73fc0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73FC0Cu;
    {
        const bool branch_taken_0x73fc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FC0Cu;
        // 0x73fc10: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fc0c) {
            ctx->pc = 0x73FC2Cu;
            goto label_73fc2c;
        }
    }
    ctx->pc = 0x73FC14u;
    // 0x73fc14: 0x92240029  lbu         $a0, 0x29($s1)
    ctx->pc = 0x73fc14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 41)));
    // 0x73fc18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x73fc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x73fc1c: 0x36030008  ori         $v1, $s0, 0x8
    ctx->pc = 0x73fc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x73fc20: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x73fc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x73fc24: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x73fc24u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_73fc28:
    // 0x73fc28: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x73fc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_73fc2c:
    // 0x73fc2c: 0x36020010  ori         $v0, $s0, 0x10
    ctx->pc = 0x73fc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
label_73fc30:
    // 0x73fc30: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x73fc30u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x73fc34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x73fc34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73fc38:
    // 0x73fc38: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x73fc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73fc3c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x73fc3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73fc40: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x73fc40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73fc44: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73fc44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73fc48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x73fc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73fc4c: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x73fc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x73fc50: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x73fc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x73fc54: 0x3e00008  jr          $ra
    ctx->pc = 0x73FC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FC54u;
        // 0x73fc58: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73FC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73FC5Cu;
    // 0x73fc5c: 0x0  nop
    ctx->pc = 0x73fc5cu;
    // NOP
}
