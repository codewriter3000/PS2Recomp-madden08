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

// Function: FUN_004cf8d8
// Address: 0x4cf8d8 - 0x4cfa38
void FUN_004cf8d8_0x4cf8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cf8d8_0x4cf8d8");
#endif

    switch (ctx->pc) {
        case 0x4cf934u: goto label_4cf934;
        case 0x4cf96cu: goto label_4cf96c;
        case 0x4cf980u: goto label_4cf980;
        case 0x4cf98cu: goto label_4cf98c;
        case 0x4cf99cu: goto label_4cf99c;
        case 0x4cf9a8u: goto label_4cf9a8;
        case 0x4cf9b8u: goto label_4cf9b8;
        case 0x4cf9dcu: goto label_4cf9dc;
        default: break;
    }

    ctx->pc = 0x4cf8d8u;

    // 0x4cf8d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4cf8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4cf8dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4cf8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4cf8e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4cf8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4cf8e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4cf8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4cf8e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4cf8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4cf8ec: 0x1080004b  beqz        $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4CF8ECu;
    {
        const bool branch_taken_0x4cf8ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF8ECu;
        // 0x4cf8f0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf8ec) {
            ctx->pc = 0x4CFA1Cu;
            goto label_4cfa1c;
        }
    }
    ctx->pc = 0x4CF8F4u;
    // 0x4cf8f4: 0x24900150  addiu       $s0, $a0, 0x150
    ctx->pc = 0x4cf8f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4cf8f8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4cf8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4cf8fc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4cf8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cf900: 0x249201b0  addiu       $s2, $a0, 0x1B0
    ctx->pc = 0x4cf900u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4cf904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cf904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cf908: 0x3c014262  lui         $at, 0x4262
    ctx->pc = 0x4cf908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16994 << 16));
    // 0x4cf90c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cf90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cf910: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x4cf910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cf914: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x4cf914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x4cf918: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4cf918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf91c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4cf91cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf920: 0x0  nop
    ctx->pc = 0x4cf920u;
    // NOP
    // 0x4cf924: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x4CF924u;
    {
        const bool branch_taken_0x4cf924 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF924u;
        // 0x4cf928: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf924) {
            ctx->pc = 0x4CFA1Cu;
            goto label_4cfa1c;
        }
    }
    ctx->pc = 0x4CF92Cu;
    // 0x4cf92c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CF92Cu;
    SET_GPR_U32(ctx, 31, 0x4CF934u);
    ctx->pc = 0x4CF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF92Cu;
    // 0x4cf930: 0x3c11003f  lui         $s1, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CF92Cu, 0x4CF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF934u;
label_4cf934:
    // 0x4cf934: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4cf934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4cf938: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4cf938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cf93c: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x4CF93Cu;
    {
        const bool branch_taken_0x4cf93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf93c) {
            ctx->pc = 0x4CF940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF93Cu;
            // 0x4cf940: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFA20u;
            goto label_4cfa20;
        }
    }
    ctx->pc = 0x4CF944u;
    // 0x4cf944: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x4cf944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf948: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4cf948u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4cf94c: 0x0  nop
    ctx->pc = 0x4cf94cu;
    // NOP
    // 0x4cf950: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4cf950u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf954: 0x0  nop
    ctx->pc = 0x4cf954u;
    // NOP
    // 0x4cf958: 0x45020031  bc1fl       . + 4 + (0x31 << 2)
    ctx->pc = 0x4CF958u;
    {
        const bool branch_taken_0x4cf958 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cf958) {
            ctx->pc = 0x4CF95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF958u;
            // 0x4cf95c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFA20u;
            goto label_4cfa20;
        }
    }
    ctx->pc = 0x4CF960u;
    // 0x4cf960: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x4cf960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4cf964: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CF964u;
    SET_GPR_U32(ctx, 31, 0x4CF96Cu);
    ctx->pc = 0x4CF968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF964u;
    // 0x4cf968: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CF964u, 0x4CF96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF96Cu;
label_4cf96c:
    // 0x4cf96c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4cf96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cf970: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4CF970u;
    {
        const bool branch_taken_0x4cf970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf970) {
            ctx->pc = 0x4CF974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF970u;
            // 0x4cf974: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF9B0u;
            goto label_4cf9b0;
        }
    }
    ctx->pc = 0x4CF978u;
    // 0x4cf978: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4CF978u;
    SET_GPR_U32(ctx, 31, 0x4CF980u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4CF978u, 0x4CF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF980u;
label_4cf980:
    // 0x4cf980: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cf980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf984: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4CF984u;
    SET_GPR_U32(ctx, 31, 0x4CF98Cu);
    ctx->pc = 0x4CF988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF984u;
    // 0x4cf988: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4CF984u, 0x4CF98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF98Cu;
label_4cf98c:
    // 0x4cf98c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4cf98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf990: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4cf990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4cf994: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CF994u;
    SET_GPR_U32(ctx, 31, 0x4CF99Cu);
    ctx->pc = 0x4CF998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF994u;
    // 0x4cf998: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CF994u, 0x4CF99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF99Cu;
label_4cf99c:
    // 0x4cf99c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4cf99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cf9a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CF9A0u;
    SET_GPR_U32(ctx, 31, 0x4CF9A8u);
    ctx->pc = 0x4CF9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF9A0u;
    // 0x4cf9a4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CF9A0u, 0x4CF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF9A8u;
label_4cf9a8:
    // 0x4cf9a8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x4cf9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x4cf9ac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4cf9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4cf9b0:
    // 0x4cf9b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CF9B0u;
    SET_GPR_U32(ctx, 31, 0x4CF9B8u);
    ctx->pc = 0x4CF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF9B0u;
    // 0x4cf9b4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CF9B0u, 0x4CF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF9B8u;
label_4cf9b8:
    // 0x4cf9b8: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x4cf9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x4cf9bc: 0x34638e37  ori         $v1, $v1, 0x8E37
    ctx->pc = 0x4cf9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36407);
    // 0x4cf9c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cf9c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cf9c4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF9C4u;
    {
        const bool branch_taken_0x4cf9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf9c4) {
            ctx->pc = 0x4CF9D4u;
            goto label_4cf9d4;
        }
    }
    ctx->pc = 0x4CF9CCu;
    // 0x4cf9cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4CF9CCu;
    {
        const bool branch_taken_0x4cf9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF9CCu;
        // 0x4cf9d0: 0xe6140010  swc1        $f20, 0x10($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf9cc) {
            ctx->pc = 0x4CFA0Cu;
            goto label_4cfa0c;
        }
    }
    ctx->pc = 0x4CF9D4u;
label_4cf9d4:
    // 0x4cf9d4: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4CF9D4u;
    SET_GPR_U32(ctx, 31, 0x4CF9DCu);
    ctx->pc = 0x4CF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF9D4u;
    // 0x4cf9d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4CF9D4u, 0x4CF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF9DCu;
label_4cf9dc:
    // 0x4cf9dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cf9dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cf9e0: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x4cf9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cf9e4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4cf9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cf9e8: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4cf9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4cf9ec: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4cf9ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4cf9f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4cf9f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4cf9f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CF9F4u;
    {
        const bool branch_taken_0x4cf9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF9F4u;
        // 0x4cf9f8: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf9f4) {
            ctx->pc = 0x4CFA08u;
            goto label_4cfa08;
        }
    }
    ctx->pc = 0x4CF9FCu;
    // 0x4cf9fc: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4cf9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4cfa00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CFA00u;
    {
        const bool branch_taken_0x4cfa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFA00u;
        // 0x4cfa04: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfa00) {
            ctx->pc = 0x4CFA0Cu;
            goto label_4cfa0c;
        }
    }
    ctx->pc = 0x4CFA08u;
label_4cfa08:
    // 0x4cfa08: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4cfa08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_4cfa0c:
    // 0x4cfa0c: 0x92030021  lbu         $v1, 0x21($s0)
    ctx->pc = 0x4cfa0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x4cfa10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cfa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cfa14: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CFA14u;
    {
        const bool branch_taken_0x4cfa14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4cfa14) {
            ctx->pc = 0x4CFA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFA14u;
            // 0x4cfa18: 0xa2000021  sb          $zero, 0x21($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFA1Cu;
            goto label_4cfa1c;
        }
    }
    ctx->pc = 0x4CFA1Cu;
label_4cfa1c:
    // 0x4cfa1c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4cfa1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4cfa20:
    // 0x4cfa20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4cfa20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cfa24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4cfa24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cfa28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4cfa28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cfa2c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4cfa2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cfa30: 0x3e00008  jr          $ra
    ctx->pc = 0x4CFA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFA30u;
        // 0x4cfa34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CFA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CFA38u;
}
