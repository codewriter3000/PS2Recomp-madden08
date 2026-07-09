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

// Function: sub_0058BB78
// Address: 0x58bb78 - 0x58bcb0
void sub_0058BB78_0x58bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058BB78_0x58bb78");
#endif

    switch (ctx->pc) {
        case 0x58bc08u: goto label_58bc08;
        case 0x58bc28u: goto label_58bc28;
        case 0x58bc60u: goto label_58bc60;
        case 0x58bc68u: goto label_58bc68;
        case 0x58bc9cu: goto label_58bc9c;
        default: break;
    }

    ctx->pc = 0x58bb78u;

    // 0x58bb78: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x58bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58bb7c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x58bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x58bb80: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x58bb80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x58bb84: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58bb88: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x58bb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58bb8c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x58bb8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x58bb90: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x58bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x58bb94: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58bb98: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x58bb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58bb9c: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x58bb9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x58bba0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x58bba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x58bba4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58bba8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x58bba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58bbac: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x58bbacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x58bbb0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x58bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x58bbb4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58bbb8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x58bbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58bbbc: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x58bbbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x58bbc0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x58bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x58bbc4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x58bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58bbc8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x58bbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58bbcc: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x58bbccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x58bbd0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x58bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x58bbd4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x58bbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x58bbd8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x58bbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58bbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x58BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BBDCu;
        // 0x58bbe0: 0xe4e00008  swc1        $f0, 0x8($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BBE4u;
    // 0x58bbe4: 0x0  nop
    ctx->pc = 0x58bbe4u;
    // NOP
    // 0x58bbe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58bbec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58bbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58bbf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58bbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bbf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58bbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58bbf8: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x58bbf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58bbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bc00: 0xc162e5c  jal         func_58B970
    ctx->pc = 0x58BC00u;
    SET_GPR_U32(ctx, 31, 0x58BC08u);
    ctx->pc = 0x58BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC00u;
    // 0x58bc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B970u, 0x58BC00u, 0x58BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC08u;
label_58bc08:
    // 0x58bc08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58bc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bc0c: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x58bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x58bc10: 0x2606005c  addiu       $a2, $s0, 0x5C
    ctx->pc = 0x58bc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x58bc14: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x58bc14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x58bc18: 0x2608004c  addiu       $t0, $s0, 0x4C
    ctx->pc = 0x58bc18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x58bc1c: 0x26090068  addiu       $t1, $s0, 0x68
    ctx->pc = 0x58bc1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x58bc20: 0xc162e6a  jal         func_58B9A8
    ctx->pc = 0x58BC20u;
    SET_GPR_U32(ctx, 31, 0x58BC28u);
    ctx->pc = 0x58BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC20u;
    // 0x58bc24: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A8u, 0x58BC20u, 0x58BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC28u;
label_58bc28:
    // 0x58bc28: 0xa2000069  sb          $zero, 0x69($s0)
    ctx->pc = 0x58bc28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x58bc2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58bc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58bc30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58bc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58bc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bc38: 0x3e00008  jr          $ra
    ctx->pc = 0x58BC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BC38u;
        // 0x58bc3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BC40u;
    // 0x58bc40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58bc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58bc44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58bc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58bc48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58bc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58bc4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58bc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bc50: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x58bc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x58bc54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bc58: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x58BC58u;
    SET_GPR_U32(ctx, 31, 0x58BC60u);
    ctx->pc = 0x58BC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC58u;
    // 0x58bc5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x58BC58u, 0x58BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC60u;
label_58bc60:
    // 0x58bc60: 0xc162e68  jal         func_58B9A0
    ctx->pc = 0x58BC60u;
    SET_GPR_U32(ctx, 31, 0x58BC68u);
    ctx->pc = 0x58BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC60u;
    // 0x58bc64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A0u, 0x58BC60u, 0x58BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC68u;
label_58bc68:
    // 0x58bc68: 0xa2200069  sb          $zero, 0x69($s1)
    ctx->pc = 0x58bc68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x58bc6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58bc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58bc70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58bc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58bc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bc78: 0x3e00008  jr          $ra
    ctx->pc = 0x58BC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BC78u;
        // 0x58bc7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BC80u;
    // 0x58bc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58bc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58bc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bc88: 0x90820069  lbu         $v0, 0x69($a0)
    ctx->pc = 0x58bc88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 105)));
    // 0x58bc8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58BC8Cu;
    {
        const bool branch_taken_0x58bc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BC8Cu;
        // 0x58bc90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58bc8c) {
            ctx->pc = 0x58BCA0u;
            goto label_58bca0;
        }
    }
    ctx->pc = 0x58BC94u;
    // 0x58bc94: 0xc1d8f94  jal         func_763E50
    ctx->pc = 0x58BC94u;
    SET_GPR_U32(ctx, 31, 0x58BC9Cu);
    ctx->pc = 0x58BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC94u;
    // 0x58bc98: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763E50u, 0x58BC94u, 0x58BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC9Cu;
label_58bc9c:
    // 0x58bc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58bca0:
    // 0x58bca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58bca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bca4: 0x3e00008  jr          $ra
    ctx->pc = 0x58BCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BCA4u;
        // 0x58bca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BCACu;
    // 0x58bcac: 0x0  nop
    ctx->pc = 0x58bcacu;
    // NOP
}
