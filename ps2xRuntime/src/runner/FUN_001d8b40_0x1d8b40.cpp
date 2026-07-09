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

// Function: FUN_001d8b40
// Address: 0x1d8b40 - 0x1d8c28
void FUN_001d8b40_0x1d8b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8b40_0x1d8b40");
#endif

    switch (ctx->pc) {
        case 0x1d8b68u: goto label_1d8b68;
        case 0x1d8c0cu: goto label_1d8c0c;
        default: break;
    }

    ctx->pc = 0x1d8b40u;

    // 0x1d8b40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1d8b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1d8b44: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1d8b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1d8b48: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1d8b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1d8b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d8b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8b50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d8b50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8b54: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1d8b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1d8b58: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1d8b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1d8b5c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1d8b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1d8b60: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x1D8B60u;
    SET_GPR_U32(ctx, 31, 0x1D8B68u);
    ctx->pc = 0x1D8B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8B60u;
    // 0x1d8b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x1D8B60u, 0x1D8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B68u;
label_1d8b68:
    // 0x1d8b68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d8b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8b6c: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x1d8b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1d8b70: 0x260c0028  addiu       $t4, $s0, 0x28
    ctx->pc = 0x1d8b70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x1d8b74: 0x260d002c  addiu       $t5, $s0, 0x2C
    ctx->pc = 0x1d8b74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x1d8b78: 0x260e0030  addiu       $t6, $s0, 0x30
    ctx->pc = 0x1d8b78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1d8b7c: 0x260f0034  addiu       $t7, $s0, 0x34
    ctx->pc = 0x1d8b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1d8b80: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1d8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1d8b84: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1d8b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d8b88: 0x26070014  addiu       $a3, $s0, 0x14
    ctx->pc = 0x1d8b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1d8b8c: 0x26080018  addiu       $t0, $s0, 0x18
    ctx->pc = 0x1d8b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1d8b90: 0x2609001c  addiu       $t1, $s0, 0x1C
    ctx->pc = 0x1d8b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x1d8b94: 0x260a0020  addiu       $t2, $s0, 0x20
    ctx->pc = 0x1d8b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d8b98: 0x260b0024  addiu       $t3, $s0, 0x24
    ctx->pc = 0x1d8b98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1d8b9c: 0x26110038  addiu       $s1, $s0, 0x38
    ctx->pc = 0x1d8b9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x1d8ba0: 0x2612003c  addiu       $s2, $s0, 0x3C
    ctx->pc = 0x1d8ba0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x1d8ba4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1d8ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1d8ba8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1d8ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1d8bac: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x1d8bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d8bb0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1d8bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1d8bb4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d8bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d8bb8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1d8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1d8bbc: 0x24a57968  addiu       $a1, $a1, 0x7968
    ctx->pc = 0x1d8bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31080));
    // 0x1d8bc0: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1d8bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1d8bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8bc8: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1d8bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1d8bcc: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x1d8bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1d8bd0: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x1d8bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x1d8bd4: 0x24c80044  addiu       $t0, $a2, 0x44
    ctx->pc = 0x1d8bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 68));
    // 0x1d8bd8: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x1d8bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x1d8bdc: 0x24c90045  addiu       $t1, $a2, 0x45
    ctx->pc = 0x1d8bdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 69));
    // 0x1d8be0: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x1d8be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x1d8be4: 0x24ca0046  addiu       $t2, $a2, 0x46
    ctx->pc = 0x1d8be4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 70));
    // 0x1d8be8: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x1d8be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x1d8bec: 0x24cb0047  addiu       $t3, $a2, 0x47
    ctx->pc = 0x1d8becu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 71));
    // 0x1d8bf0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d8bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d8bf4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d8bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d8bf8: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1d8bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1d8bfc: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1d8bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1d8c00: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1d8c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1d8c04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8C04u;
    SET_GPR_U32(ctx, 31, 0x1D8C0Cu);
    ctx->pc = 0x1D8C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C04u;
    // 0x1d8c08: 0xafaf0058  sw          $t7, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8C04u, 0x1D8C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C0Cu;
label_1d8c0c:
    // 0x1d8c0c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1d8c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8c10: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1d8c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d8c14: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1d8c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d8c18: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1d8c18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d8c1c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1d8c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d8c20: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C20u;
        // 0x1d8c24: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8C28u;
}
