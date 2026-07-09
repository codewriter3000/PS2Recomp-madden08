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

// Function: FUN_00422ab0
// Address: 0x422ab0 - 0x422b64
void FUN_00422ab0_0x422ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422ab0_0x422ab0");
#endif

    switch (ctx->pc) {
        case 0x422accu: goto label_422acc;
        case 0x422ad4u: goto label_422ad4;
        case 0x422af0u: goto label_422af0;
        case 0x422b00u: goto label_422b00;
        case 0x422b1cu: goto label_422b1c;
        case 0x422b44u: goto label_422b44;
        case 0x422b4cu: goto label_422b4c;
        default: break;
    }

    ctx->pc = 0x422ab0u;

    // 0x422ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x422ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x422ab4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x422ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x422ab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x422ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x422abc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x422abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x422ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422ac4: 0xc1085bc  jal         func_4216F0
    ctx->pc = 0x422AC4u;
    SET_GPR_U32(ctx, 31, 0x422ACCu);
    ctx->pc = 0x4216F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4216F0u, 0x422AC4u, 0x422ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422ACCu;
label_422acc:
    // 0x422acc: 0xc1085fe  jal         func_4217F8
    ctx->pc = 0x422ACCu;
    SET_GPR_U32(ctx, 31, 0x422AD4u);
    ctx->pc = 0x422AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422ACCu;
    // 0x422ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4217F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4217F8u, 0x422ACCu, 0x422AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422AD4u;
label_422ad4:
    // 0x422ad4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x422ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x422ad8: 0x24713a00  addiu       $s1, $v1, 0x3A00
    ctx->pc = 0x422ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x422adc: 0x9222002e  lbu         $v0, 0x2E($s1)
    ctx->pc = 0x422adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A2Eu));
    // 0x422ae0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x422AE0u;
    {
        const bool branch_taken_0x422ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422AE0u;
        // 0x422ae4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422ae0) {
            ctx->pc = 0x422B2Cu;
            goto label_422b2c;
        }
    }
    ctx->pc = 0x422AE8u;
    // 0x422ae8: 0xc147480  jal         func_51D200
    ctx->pc = 0x422AE8u;
    SET_GPR_U32(ctx, 31, 0x422AF0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x422AE8u, 0x422AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422AF0u;
label_422af0:
    // 0x422af0: 0x9625001c  lhu         $a1, 0x1C($s1)
    ctx->pc = 0x422af0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x422af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x422af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422af8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422AF8u;
    SET_GPR_U32(ctx, 31, 0x422B00u);
    ctx->pc = 0x422AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422AF8u;
    // 0x422afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422AF8u, 0x422B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B00u;
label_422b00:
    // 0x422b00: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422B00u;
    {
        const bool branch_taken_0x422b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x422b00) {
            ctx->pc = 0x422B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422B00u;
            // 0x422b04: 0x9625001c  lhu         $a1, 0x1C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422B14u;
            goto label_422b14;
        }
    }
    ctx->pc = 0x422B08u;
    // 0x422b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x422b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422b0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x422B0Cu;
    {
        const bool branch_taken_0x422b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B0Cu;
        // 0x422b10: 0xa222002e  sb          $v0, 0x2E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422b0c) {
            ctx->pc = 0x422B2Cu;
            goto label_422b2c;
        }
    }
    ctx->pc = 0x422B14u;
label_422b14:
    // 0x422b14: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422B14u;
    SET_GPR_U32(ctx, 31, 0x422B1Cu);
    ctx->pc = 0x422B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422B14u;
    // 0x422b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422B14u, 0x422B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B1Cu;
label_422b1c:
    // 0x422b1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x422b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x422b20: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x422b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x422b24: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x422b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x422b28: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x422b28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_422b2c:
    // 0x422b2c: 0x26423a00  addiu       $v0, $s2, 0x3A00
    ctx->pc = 0x422b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14848));
    // 0x422b30: 0x9043002f  lbu         $v1, 0x2F($v0)
    ctx->pc = 0x422b30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 47)));
    // 0x422b34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x422B34u;
    {
        const bool branch_taken_0x422b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x422b34) {
            ctx->pc = 0x422B44u;
            goto label_422b44;
        }
    }
    ctx->pc = 0x422B3Cu;
    // 0x422b3c: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x422B3Cu;
    SET_GPR_U32(ctx, 31, 0x422B44u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x422B3Cu, 0x422B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B44u;
label_422b44:
    // 0x422b44: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x422B44u;
    SET_GPR_U32(ctx, 31, 0x422B4Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x422B44u, 0x422B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B4Cu;
label_422b4c:
    // 0x422b4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x422b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422b50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x422b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422b54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x422b54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422b58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x422B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B5Cu;
        // 0x422b60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422B64u;
}
