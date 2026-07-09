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

// Function: sub_005F5D30
// Address: 0x5f5d30 - 0x5f5f00
void sub_005F5D30_0x5f5d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F5D30_0x5f5d30");
#endif

    switch (ctx->pc) {
        case 0x5f5d50u: goto label_5f5d50;
        case 0x5f5d58u: goto label_5f5d58;
        case 0x5f5d6cu: goto label_5f5d6c;
        case 0x5f5d74u: goto label_5f5d74;
        case 0x5f5d80u: goto label_5f5d80;
        case 0x5f5db8u: goto label_5f5db8;
        case 0x5f5dc0u: goto label_5f5dc0;
        case 0x5f5e08u: goto label_5f5e08;
        case 0x5f5e14u: goto label_5f5e14;
        case 0x5f5e20u: goto label_5f5e20;
        case 0x5f5e28u: goto label_5f5e28;
        case 0x5f5e48u: goto label_5f5e48;
        case 0x5f5e5cu: goto label_5f5e5c;
        case 0x5f5e8cu: goto label_5f5e8c;
        case 0x5f5ed0u: goto label_5f5ed0;
        default: break;
    }

    ctx->pc = 0x5f5d30u;

    // 0x5f5d30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f5d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f5d34: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f5d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f5d38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f5d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f5d3c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f5d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f5d40: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f5d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f5d44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5f5d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5f5d48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F5D48u;
    SET_GPR_U32(ctx, 31, 0x5F5D50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F5D48u, 0x5F5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5D50u;
label_5f5d50:
    // 0x5f5d50: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F5D50u;
    SET_GPR_U32(ctx, 31, 0x5F5D58u);
    ctx->pc = 0x5F5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5D50u;
    // 0x5f5d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F5D50u, 0x5F5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5D58u;
label_5f5d58:
    // 0x5f5d58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5f5d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f5d5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f5d5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5d60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5d64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F5D64u;
    SET_GPR_U32(ctx, 31, 0x5F5D6Cu);
    ctx->pc = 0x5F5D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5D64u;
    // 0x5f5d68: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F5D64u, 0x5F5D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5D6Cu;
label_5f5d6c:
    // 0x5f5d6c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F5D6Cu;
    SET_GPR_U32(ctx, 31, 0x5F5D74u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F5D6Cu, 0x5F5D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5D74u;
label_5f5d74:
    // 0x5f5d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f5d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5d78: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F5D78u;
    SET_GPR_U32(ctx, 31, 0x5F5D80u);
    ctx->pc = 0x5F5D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5D78u;
    // 0x5f5d7c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F5D78u, 0x5F5D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5D80u;
label_5f5d80:
    // 0x5f5d80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5f5d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5d84: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x5f5d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f5d88: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5f5d88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5f5d8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5f5d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5d90: 0x9264156b  lbu         $a0, 0x156B($s3)
    ctx->pc = 0x5f5d90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5f5d94: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5f5d94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f5d98: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x5f5d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x5f5d9c: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F5D9Cu;
    {
        const bool branch_taken_0x5f5d9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x5F5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5D9Cu;
        // 0x5f5da0: 0x2629021  addu        $s2, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5d9c) {
            ctx->pc = 0x5F5DACu;
            goto label_5f5dac;
        }
    }
    ctx->pc = 0x5F5DA4u;
    // 0x5f5da4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F5DA4u;
    {
        const bool branch_taken_0x5f5da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5DA4u;
        // 0x5f5da8: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5da4) {
            ctx->pc = 0x5F5DB0u;
            goto label_5f5db0;
        }
    }
    ctx->pc = 0x5F5DACu;
label_5f5dac:
    // 0x5f5dac: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5f5dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_5f5db0:
    // 0x5f5db0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F5DB0u;
    SET_GPR_U32(ctx, 31, 0x5F5DB8u);
    ctx->pc = 0x5F5DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5DB0u;
    // 0x5f5db4: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F5DB0u, 0x5F5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5DB8u;
label_5f5db8:
    // 0x5f5db8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5F5DB8u;
    SET_GPR_U32(ctx, 31, 0x5F5DC0u);
    ctx->pc = 0x5F5DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5DB8u;
    // 0x5f5dbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5F5DB8u, 0x5F5DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5DC0u;
label_5f5dc0:
    // 0x5f5dc0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5f5dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5f5dc4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f5dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f5dc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f5dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f5dcc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5f5dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5f5dd0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5f5dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5f5dd4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5f5dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5f5dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f5dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5ddc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f5ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f5de0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5f5de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5f5de4: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5f5de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5f5de8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f5de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f5dec: 0xc62e01c8  lwc1        $f14, 0x1C8($s1)
    ctx->pc = 0x5f5decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f5df0: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f5df0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f5df4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f5df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f5df8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x5f5df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f5dfc: 0x46016b40  add.s       $f13, $f13, $f1
    ctx->pc = 0x5f5dfcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    // 0x5f5e00: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5F5E00u;
    SET_GPR_U32(ctx, 31, 0x5F5E08u);
    ctx->pc = 0x5F5E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E00u;
    // 0x5f5e04: 0x46007382  mul.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5F5E00u, 0x5F5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E08u;
label_5f5e08:
    // 0x5f5e08: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5f5e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5f5e0c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F5E0Cu;
    SET_GPR_U32(ctx, 31, 0x5F5E14u);
    ctx->pc = 0x5F5E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E0Cu;
    // 0x5f5e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F5E0Cu, 0x5F5E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E14u;
label_5f5e14:
    // 0x5f5e14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5e18: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F5E18u;
    SET_GPR_U32(ctx, 31, 0x5F5E20u);
    ctx->pc = 0x5F5E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E18u;
    // 0x5f5e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F5E18u, 0x5F5E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E20u;
label_5f5e20:
    // 0x5f5e20: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F5E20u;
    SET_GPR_U32(ctx, 31, 0x5F5E28u);
    ctx->pc = 0x5F5E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E20u;
    // 0x5f5e24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F5E20u, 0x5F5E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E28u;
label_5f5e28:
    // 0x5f5e28: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5f5e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5f5e2c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5f5e2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5e30: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5f5e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5f5e34: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f5e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f5e38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f5e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f5e3c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f5e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f5e40: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F5E40u;
    SET_GPR_U32(ctx, 31, 0x5F5E48u);
    ctx->pc = 0x5F5E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E40u;
    // 0x5f5e44: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F5E40u, 0x5F5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E48u;
label_5f5e48:
    // 0x5f5e48: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5f5e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5f5e4c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5f5e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5e50: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5f5e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5f5e54: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F5E54u;
    SET_GPR_U32(ctx, 31, 0x5F5E5Cu);
    ctx->pc = 0x5F5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E54u;
    // 0x5f5e58: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F5E54u, 0x5F5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E5Cu;
label_5f5e5c:
    // 0x5f5e5c: 0x9263156b  lbu         $v1, 0x156B($s3)
    ctx->pc = 0x5f5e5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5f5e60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f5e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5e64: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F5E64u;
    {
        const bool branch_taken_0x5f5e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f5e64) {
            ctx->pc = 0x5F5E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5E64u;
            // 0x5f5e68: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F5E70u;
            goto label_5f5e70;
        }
    }
    ctx->pc = 0x5F5E6Cu;
    // 0x5f5e6c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x5f5e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_5f5e70:
    // 0x5f5e70: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x5f5e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5f5e74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f5e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5e78: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x5f5e78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x5f5e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5e80: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5f5e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5f5e84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F5E84u;
    SET_GPR_U32(ctx, 31, 0x5F5E8Cu);
    ctx->pc = 0x5F5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5E84u;
    // 0x5f5e88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F5E84u, 0x5F5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5E8Cu;
label_5f5e8c:
    // 0x5f5e8c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f5e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f5e90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f5e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5e94: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5f5e94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f5e98: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5f5e98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5f5e9c: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F5E9Cu;
    {
        const bool branch_taken_0x5f5e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5f5e9c) {
            ctx->pc = 0x5F5EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5E9Cu;
            // 0x5f5ea0: 0x92440025  lbu         $a0, 0x25($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F5EA8u;
            goto label_5f5ea8;
        }
    }
    ctx->pc = 0x5F5EA4u;
    // 0x5f5ea4: 0x92440026  lbu         $a0, 0x26($s2)
    ctx->pc = 0x5f5ea4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
label_5f5ea8:
    // 0x5f5ea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f5ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5eac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5f5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f5eb0: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5f5eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5f5eb4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5f5eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5eb8: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5f5eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f5ebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5ec0: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5f5ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f5ec4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f5ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5ec8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F5EC8u;
    SET_GPR_U32(ctx, 31, 0x5F5ED0u);
    ctx->pc = 0x5F5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5EC8u;
    // 0x5f5ecc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F5EC8u, 0x5F5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5ED0u;
label_5f5ed0:
    // 0x5f5ed0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5f5ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f5ed4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f5ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f5ed8: 0xa6220b98  sh          $v0, 0xB98($s1)
    ctx->pc = 0x5f5ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f5edc: 0xa6220b9c  sh          $v0, 0xB9C($s1)
    ctx->pc = 0x5f5edcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f5ee0: 0xa6220bb0  sh          $v0, 0xBB0($s1)
    ctx->pc = 0x5f5ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2992), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f5ee4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f5ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f5ee8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f5ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f5eec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f5eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f5ef0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5f5ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f5ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5EF4u;
        // 0x5f5ef8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5EFCu;
    // 0x5f5efc: 0x0  nop
    ctx->pc = 0x5f5efcu;
    // NOP
}
