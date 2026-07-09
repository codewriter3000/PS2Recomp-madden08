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

// Function: sub_005E8AE0
// Address: 0x5e8ae0 - 0x5e8c10
void sub_005E8AE0_0x5e8ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E8AE0_0x5e8ae0");
#endif

    switch (ctx->pc) {
        case 0x5e8b04u: goto label_5e8b04;
        case 0x5e8b24u: goto label_5e8b24;
        case 0x5e8b58u: goto label_5e8b58;
        case 0x5e8b60u: goto label_5e8b60;
        case 0x5e8b8cu: goto label_5e8b8c;
        case 0x5e8bacu: goto label_5e8bac;
        case 0x5e8bb8u: goto label_5e8bb8;
        case 0x5e8bc8u: goto label_5e8bc8;
        case 0x5e8be8u: goto label_5e8be8;
        default: break;
    }

    ctx->pc = 0x5e8ae0u;

    // 0x5e8ae0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e8ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e8ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8ae8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e8ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e8aec: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5e8aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e8af0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e8af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8af4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e8af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e8af8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5e8af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5e8afc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8AFCu;
    SET_GPR_U32(ctx, 31, 0x5E8B04u);
    ctx->pc = 0x5E8B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8AFCu;
    // 0x5e8b00: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8AFCu, 0x5E8B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8B04u;
label_5e8b04:
    // 0x5e8b04: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x5e8b04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5e8b08: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5e8b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8b0c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5e8b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5e8b10: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5e8b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e8b14: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5e8b14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5e8b18: 0xc60001b8  lwc1        $f0, 0x1B8($s0)
    ctx->pc = 0x5e8b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8b1c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E8B1Cu;
    SET_GPR_U32(ctx, 31, 0x5E8B24u);
    ctx->pc = 0x5E8B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8B1Cu;
    // 0x5e8b20: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E8B1Cu, 0x5E8B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8B24u;
label_5e8b24:
    // 0x5e8b24: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E8B24u;
    {
        const bool branch_taken_0x5e8b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8B24u;
        // 0x5e8b28: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8b24) {
            ctx->pc = 0x5E8B3Cu;
            goto label_5e8b3c;
        }
    }
    ctx->pc = 0x5E8B2Cu;
    // 0x5e8b2c: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x5e8b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x5e8b30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e8b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e8b34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E8B34u;
    {
        const bool branch_taken_0x5e8b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8B34u;
        // 0x5e8b38: 0xc44001b4  lwc1        $f0, 0x1B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8b34) {
            ctx->pc = 0x5E8B48u;
            goto label_5e8b48;
        }
    }
    ctx->pc = 0x5E8B3Cu;
label_5e8b3c:
    // 0x5e8b3c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5e8b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5e8b40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e8b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e8b44: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x5e8b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e8b48:
    // 0x5e8b48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5e8b48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5e8b4c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x5e8b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5e8b50: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E8B50u;
    SET_GPR_U32(ctx, 31, 0x5E8B58u);
    ctx->pc = 0x5E8B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8B50u;
    // 0x5e8b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E8B50u, 0x5E8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8B58u;
label_5e8b58:
    // 0x5e8b58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E8B58u;
    SET_GPR_U32(ctx, 31, 0x5E8B60u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E8B58u, 0x5E8B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8B60u;
label_5e8b60:
    // 0x5e8b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8b64: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e8b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e8b68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8b6c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5e8b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5e8b70: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x5e8b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e8b74: 0xc44e01c8  lwc1        $f14, 0x1C8($v0)
    ctx->pc = 0x5e8b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5e8b78: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5e8b78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5e8b7c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x5e8b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e8b80: 0x92250020  lbu         $a1, 0x20($s1)
    ctx->pc = 0x5e8b80u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5e8b84: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E8B84u;
    SET_GPR_U32(ctx, 31, 0x5E8B8Cu);
    ctx->pc = 0x5E8B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8B84u;
    // 0x5e8b88: 0x46007382  mul.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E8B84u, 0x5E8B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8B8Cu;
label_5e8b8c:
    // 0x5e8b8c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5e8b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5e8b90: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x5e8b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x5e8b94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8b98: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e8b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e8b9c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5e8b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5e8ba0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5e8ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5e8ba4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E8BA4u;
    SET_GPR_U32(ctx, 31, 0x5E8BACu);
    ctx->pc = 0x5E8BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8BA4u;
    // 0x5e8ba8: 0x8c65031c  lw          $a1, 0x31C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E8BA4u, 0x5E8BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8BACu;
label_5e8bac:
    // 0x5e8bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e8bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8bb0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5E8BB0u;
    SET_GPR_U32(ctx, 31, 0x5E8BB8u);
    ctx->pc = 0x5E8BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8BB0u;
    // 0x5e8bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5E8BB0u, 0x5E8BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8BB8u;
label_5e8bb8:
    // 0x5e8bb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8bbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8bc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8BC0u;
    SET_GPR_U32(ctx, 31, 0x5E8BC8u);
    ctx->pc = 0x5E8BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8BC0u;
    // 0x5e8bc4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8BC0u, 0x5E8BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8BC8u;
label_5e8bc8:
    // 0x5e8bc8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5e8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5e8bcc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e8bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8bd0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5e8bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e8bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8bd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5e8bd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8bdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e8bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8be0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5E8BE0u;
    SET_GPR_U32(ctx, 31, 0x5E8BE8u);
    ctx->pc = 0x5E8BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8BE0u;
    // 0x5e8be4: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5E8BE0u, 0x5E8BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8BE8u;
label_5e8be8:
    // 0x5e8be8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5e8be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5e8bec: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x5e8becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x5e8bf0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e8bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e8bf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5e8bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5e8bf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5e8bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e8bfc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5e8bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5e8c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e8c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e8c04: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8C04u;
        // 0x5e8c08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8C0Cu;
    // 0x5e8c0c: 0x0  nop
    ctx->pc = 0x5e8c0cu;
    // NOP
}
