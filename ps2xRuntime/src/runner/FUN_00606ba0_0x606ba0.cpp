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

// Function: FUN_00606ba0
// Address: 0x606ba0 - 0x606c68
void FUN_00606ba0_0x606ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606ba0_0x606ba0");
#endif

    switch (ctx->pc) {
        case 0x606bd8u: goto label_606bd8;
        case 0x606bf8u: goto label_606bf8;
        case 0x606c18u: goto label_606c18;
        case 0x606c24u: goto label_606c24;
        case 0x606c30u: goto label_606c30;
        default: break;
    }

    ctx->pc = 0x606ba0u;

    // 0x606ba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x606ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x606ba4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x606ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x606ba8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x606ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x606bac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x606bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606bb0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x606bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x606bb4: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x606bb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x606bb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x606bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x606bbc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x606bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x606bc0: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x606BC0u;
    {
        const bool branch_taken_0x606bc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x606BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606BC0u;
        // 0x606bc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606bc0) {
            ctx->pc = 0x606C48u;
            goto label_606c48;
        }
    }
    ctx->pc = 0x606BC8u;
    // 0x606bc8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x606bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x606bcc: 0x2414003c  addiu       $s4, $zero, 0x3C
    ctx->pc = 0x606bccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x606bd0: 0x24530360  addiu       $s3, $v0, 0x360
    ctx->pc = 0x606bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
    // 0x606bd4: 0x2341818  mult        $v1, $s1, $s4
    ctx->pc = 0x606bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_606bd8:
    // 0x606bd8: 0x8f909b90  lw          $s0, -0x6470($gp)
    ctx->pc = 0x606bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941584)));
    // 0x606bdc: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x606bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x606be0: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x606be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x606be4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x606be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x606be8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x606be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x606bec: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x606becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x606bf0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x606BF0u;
    SET_GPR_U32(ctx, 31, 0x606BF8u);
    ctx->pc = 0x606BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606BF0u;
    // 0x606bf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x606BF0u, 0x606BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606BF8u;
label_606bf8:
    // 0x606bf8: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x606bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x606bfc: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x606bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x606c00: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x606c00u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x606c04: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x606c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x606c08: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x606c08u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x606c0c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x606c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x606c10: 0xc181ad2  jal         func_606B48
    ctx->pc = 0x606C10u;
    SET_GPR_U32(ctx, 31, 0x606C18u);
    ctx->pc = 0x606C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606C10u;
    // 0x606c14: 0xe6010018  swc1        $f1, 0x18($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B48u, 0x606C10u, 0x606C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606C18u;
label_606c18:
    // 0x606c18: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x606c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x606c1c: 0xc181ad2  jal         func_606B48
    ctx->pc = 0x606C1Cu;
    SET_GPR_U32(ctx, 31, 0x606C24u);
    ctx->pc = 0x606C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606C1Cu;
    // 0x606c20: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B48u, 0x606C1Cu, 0x606C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606C24u;
label_606c24:
    // 0x606c24: 0x96040024  lhu         $a0, 0x24($s0)
    ctx->pc = 0x606c24u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x606c28: 0xc181aca  jal         func_606B28
    ctx->pc = 0x606C28u;
    SET_GPR_U32(ctx, 31, 0x606C30u);
    ctx->pc = 0x606C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606C28u;
    // 0x606c2c: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B28u, 0x606C28u, 0x606C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606C30u;
label_606c30:
    // 0x606c30: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x606c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x606c34: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x606c34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x606c38: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x606c38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x606c3c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x606c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x606c40: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x606C40u;
    {
        const bool branch_taken_0x606c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x606C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606C40u;
        // 0x606c44: 0x2341818  mult        $v1, $s1, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x606c40) {
            ctx->pc = 0x606BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_606bd8;
        }
    }
    ctx->pc = 0x606C48u;
label_606c48:
    // 0x606c48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x606c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x606c4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x606c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x606c50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x606c50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x606c54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x606c54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x606c58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x606c58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x606c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606c60: 0x3e00008  jr          $ra
    ctx->pc = 0x606C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606C60u;
        // 0x606c64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606C68u;
}
