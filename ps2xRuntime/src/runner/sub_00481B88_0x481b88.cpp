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

// Function: sub_00481B88
// Address: 0x481b88 - 0x481c98
void sub_00481B88_0x481b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481B88_0x481b88");
#endif

    switch (ctx->pc) {
        case 0x481bc0u: goto label_481bc0;
        case 0x481bd8u: goto label_481bd8;
        case 0x481becu: goto label_481bec;
        case 0x481c68u: goto label_481c68;
        default: break;
    }

    ctx->pc = 0x481b88u;

    // 0x481b88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x481b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x481b8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x481b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x481b90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x481b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x481b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x481b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481b98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x481b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x481b9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x481b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481ba0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x481ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x481ba4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x481ba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481ba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x481ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x481bac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x481bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481bb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x481bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x481bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481bb8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x481BB8u;
    SET_GPR_U32(ctx, 31, 0x481BC0u);
    ctx->pc = 0x481BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481BB8u;
    // 0x481bbc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x481BB8u, 0x481BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481BC0u;
label_481bc0:
    // 0x481bc0: 0x8e231c44  lw          $v1, 0x1C44($s1)
    ctx->pc = 0x481bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7236)));
    // 0x481bc4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x481bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x481bc8: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x481BC8u;
    {
        const bool branch_taken_0x481bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x481BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481BC8u;
        // 0x481bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481bc8) {
            ctx->pc = 0x481C70u;
            goto label_481c70;
        }
    }
    ctx->pc = 0x481BD0u;
    // 0x481bd0: 0xc120778  jal         func_481DE0
    ctx->pc = 0x481BD0u;
    SET_GPR_U32(ctx, 31, 0x481BD8u);
    ctx->pc = 0x481BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481BD0u;
    // 0x481bd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x481BD0u, 0x481BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481BD8u;
label_481bd8:
    // 0x481bd8: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x481BD8u;
    {
        const bool branch_taken_0x481bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x481bd8) {
            ctx->pc = 0x481BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481BD8u;
            // 0x481bdc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481C74u;
            goto label_481c74;
        }
    }
    ctx->pc = 0x481BE0u;
    // 0x481be0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x481be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481be4: 0xc1206d0  jal         func_481B40
    ctx->pc = 0x481BE4u;
    SET_GPR_U32(ctx, 31, 0x481BECu);
    ctx->pc = 0x481BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481BE4u;
    // 0x481be8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B40u, 0x481BE4u, 0x481BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481BECu;
label_481bec:
    // 0x481bec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x481becu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481bf0: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x481bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481bf4: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x481BF4u;
    {
        const bool branch_taken_0x481bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x481bf4) {
            ctx->pc = 0x481BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481BF4u;
            // 0x481bf8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481C74u;
            goto label_481c74;
        }
    }
    ctx->pc = 0x481BFCu;
    // 0x481bfc: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x481BFCu;
    {
        const bool branch_taken_0x481bfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x481C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481BFCu;
        // 0x481c00: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481bfc) {
            ctx->pc = 0x481C28u;
            goto label_481c28;
        }
    }
    ctx->pc = 0x481C04u;
    // 0x481c04: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x481c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x481c08: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x481c08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x481c0c: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x481c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x481c10: 0xe4401d04  swc1        $f0, 0x1D04($v0)
    ctx->pc = 0x481c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7428), bits); }
    // 0x481c14: 0x24421d04  addiu       $v0, $v0, 0x1D04
    ctx->pc = 0x481c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7428));
    // 0x481c18: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x481c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x481c1c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x481c1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x481c20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x481C20u;
    {
        const bool branch_taken_0x481c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481C20u;
        // 0x481c24: 0xc6010008  lwc1        $f1, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x481c20) {
            ctx->pc = 0x481C48u;
            goto label_481c48;
        }
    }
    ctx->pc = 0x481C28u;
label_481c28:
    // 0x481c28: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x481c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x481c2c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x481c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x481c30: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x481c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x481c34: 0xe4401d04  swc1        $f0, 0x1D04($v0)
    ctx->pc = 0x481c34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7428), bits); }
    // 0x481c38: 0x24421d04  addiu       $v0, $v0, 0x1D04
    ctx->pc = 0x481c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7428));
    // 0x481c3c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x481c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x481c40: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x481c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x481c44: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x481c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_481c48:
    // 0x481c48: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x481c48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x481c4c: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x481c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x481c50: 0x708018  mult        $s0, $v1, $s0
    ctx->pc = 0x481c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x481c54: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x481c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x481c58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x481c58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481c5c: 0xac521cfc  sw          $s2, 0x1CFC($v0)
    ctx->pc = 0x481c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7420), GPR_U32(ctx, 18));
    // 0x481c60: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x481C60u;
    SET_GPR_U32(ctx, 31, 0x481C68u);
    ctx->pc = 0x481C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481C60u;
    // 0x481c64: 0xac731d10  sw          $s3, 0x1D10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 7440), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x481C60u, 0x481C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481C68u;
label_481c68:
    // 0x481c68: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x481c68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x481c6c: 0xae021d00  sw          $v0, 0x1D00($s0)
    ctx->pc = 0x481c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7424), GPR_U32(ctx, 2));
label_481c70:
    // 0x481c70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x481c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_481c74:
    // 0x481c74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x481c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x481c78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x481c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x481c7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x481c7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481c80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x481c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481c84: 0x3e00008  jr          $ra
    ctx->pc = 0x481C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481C84u;
        // 0x481c88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481C8Cu;
    // 0x481c8c: 0x0  nop
    ctx->pc = 0x481c8cu;
    // NOP
    // 0x481c90: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x481c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x481c94: 0x0  nop
    ctx->pc = 0x481c94u;
    // NOP
}
