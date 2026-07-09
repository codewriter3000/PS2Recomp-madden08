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

// Function: FUN_00245ba8
// Address: 0x245ba8 - 0x245c58
void FUN_00245ba8_0x245ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245ba8_0x245ba8");
#endif

    switch (ctx->pc) {
        case 0x245bd0u: goto label_245bd0;
        case 0x245bf0u: goto label_245bf0;
        case 0x245c04u: goto label_245c04;
        case 0x245c1cu: goto label_245c1c;
        case 0x245c28u: goto label_245c28;
        default: break;
    }

    ctx->pc = 0x245ba8u;

    // 0x245ba8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x245ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x245bac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x245bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x245bb0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x245bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x245bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bb8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x245bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x245bbc: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x245bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x245bc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x245bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x245bc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x245bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x245bc8: 0xc091aa4  jal         func_246A90
    ctx->pc = 0x245BC8u;
    SET_GPR_U32(ctx, 31, 0x245BD0u);
    ctx->pc = 0x245BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BC8u;
    // 0x245bcc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A90u, 0x245BC8u, 0x245BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BD0u;
label_245bd0:
    // 0x245bd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x245bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bd4: 0x8f82e2ac  lw          $v0, -0x1D54($gp)
    ctx->pc = 0x245bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959788)));
    // 0x245bd8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x245bd8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x245bdc: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x245BDCu;
    {
        const bool branch_taken_0x245bdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x245BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BDCu;
        // 0x245be0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245bdc) {
            ctx->pc = 0x245C30u;
            goto label_245c30;
        }
    }
    ctx->pc = 0x245BE4u;
    // 0x245be4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x245be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245be8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x245BE8u;
    SET_GPR_U32(ctx, 31, 0x245BF0u);
    ctx->pc = 0x245BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BE8u;
    // 0x245bec: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x245BE8u, 0x245BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245BF0u;
label_245bf0:
    // 0x245bf0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x245bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x245bf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x245bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bf8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x245bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245bfc: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x245BFCu;
    SET_GPR_U32(ctx, 31, 0x245C04u);
    ctx->pc = 0x245C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245BFCu;
    // 0x245c00: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x245BFCu, 0x245C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C04u;
label_245c04:
    // 0x245c04: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x245c04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245c08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x245c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x245c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c10: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x245c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x245c14: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x245C14u;
    SET_GPR_U32(ctx, 31, 0x245C1Cu);
    ctx->pc = 0x245C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C14u;
    // 0x245c18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x245C14u, 0x245C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C1Cu;
label_245c1c:
    // 0x245c1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x245c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245c20: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x245C20u;
    SET_GPR_U32(ctx, 31, 0x245C28u);
    ctx->pc = 0x245C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245C20u;
    // 0x245c24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x245C20u, 0x245C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245C28u;
label_245c28:
    // 0x245c28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x245C28u;
    {
        const bool branch_taken_0x245c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C28u;
        // 0x245c2c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245c28) {
            ctx->pc = 0x245C40u;
            goto label_245c40;
        }
    }
    ctx->pc = 0x245C30u;
label_245c30:
    // 0x245c30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x245c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x245c34: 0x9043b8e8  lbu         $v1, -0x4718($v0)
    ctx->pc = 0x245c34u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B8E8u));
    // 0x245c38: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x245c38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x245c3c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x245c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_245c40:
    // 0x245c40: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x245c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x245c44: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x245c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x245c48: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x245c48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x245c4c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x245c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x245c50: 0x3e00008  jr          $ra
    ctx->pc = 0x245C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245C50u;
        // 0x245c54: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245C58u;
}
