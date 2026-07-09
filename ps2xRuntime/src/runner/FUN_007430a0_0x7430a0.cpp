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

// Function: FUN_007430a0
// Address: 0x7430a0 - 0x743150
void FUN_007430a0_0x7430a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007430a0_0x7430a0");
#endif

    switch (ctx->pc) {
        case 0x7430a0u: goto label_7430a0;
        case 0x7430a4u: goto label_7430a4;
        case 0x7430a8u: goto label_7430a8;
        case 0x7430acu: goto label_7430ac;
        case 0x7430b0u: goto label_7430b0;
        case 0x7430b4u: goto label_7430b4;
        case 0x7430b8u: goto label_7430b8;
        case 0x7430bcu: goto label_7430bc;
        case 0x7430c0u: goto label_7430c0;
        case 0x7430c4u: goto label_7430c4;
        case 0x7430c8u: goto label_7430c8;
        case 0x7430ccu: goto label_7430cc;
        case 0x7430d0u: goto label_7430d0;
        case 0x7430d4u: goto label_7430d4;
        case 0x7430d8u: goto label_7430d8;
        case 0x7430dcu: goto label_7430dc;
        case 0x7430e0u: goto label_7430e0;
        case 0x7430e4u: goto label_7430e4;
        case 0x7430e8u: goto label_7430e8;
        case 0x7430ecu: goto label_7430ec;
        case 0x7430f0u: goto label_7430f0;
        case 0x7430f4u: goto label_7430f4;
        case 0x7430f8u: goto label_7430f8;
        case 0x7430fcu: goto label_7430fc;
        case 0x743100u: goto label_743100;
        case 0x743104u: goto label_743104;
        case 0x743108u: goto label_743108;
        case 0x74310cu: goto label_74310c;
        case 0x743110u: goto label_743110;
        case 0x743114u: goto label_743114;
        case 0x743118u: goto label_743118;
        case 0x74311cu: goto label_74311c;
        case 0x743120u: goto label_743120;
        case 0x743124u: goto label_743124;
        case 0x743128u: goto label_743128;
        case 0x74312cu: goto label_74312c;
        case 0x743130u: goto label_743130;
        case 0x743134u: goto label_743134;
        case 0x743138u: goto label_743138;
        case 0x74313cu: goto label_74313c;
        case 0x743140u: goto label_743140;
        case 0x743144u: goto label_743144;
        case 0x743148u: goto label_743148;
        case 0x74314cu: goto label_74314c;
        default: break;
    }

    ctx->pc = 0x7430a0u;

label_7430a0:
    // 0x7430a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7430a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7430a4:
    // 0x7430a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7430a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7430a8:
    // 0x7430a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7430a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7430ac:
    // 0x7430ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7430acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7430b0:
    // 0x7430b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7430b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7430b4:
    // 0x7430b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7430b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7430b8:
    // 0x7430b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_7430bc:
    if (ctx->pc == 0x7430BCu) {
        ctx->pc = 0x7430BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430B8u;
        // 0x7430bc: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7430C0u;
        goto label_7430c0;
    }
    ctx->pc = 0x7430B8u;
    {
        const bool branch_taken_0x7430b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7430BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430B8u;
        // 0x7430bc: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7430b8) {
            ctx->pc = 0x743118u;
            goto label_743118;
        }
    }
    ctx->pc = 0x7430C0u;
label_7430c0:
    // 0x7430c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7430c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7430c4:
    // 0x7430c4: 0xc0f486c  jal         func_3D21B0
label_7430c8:
    if (ctx->pc == 0x7430C8u) {
        ctx->pc = 0x7430C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430C4u;
        // 0x7430c8: 0x24842a98  addiu       $a0, $a0, 0x2A98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7430CCu;
        goto label_7430cc;
    }
    ctx->pc = 0x7430C4u;
    SET_GPR_U32(ctx, 31, 0x7430CCu);
    ctx->pc = 0x7430C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7430C4u;
    // 0x7430c8: 0x24842a98  addiu       $a0, $a0, 0x2A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x7430C4u, 0x7430CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7430CCu;
label_7430cc:
    // 0x7430cc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7430ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7430d0:
    // 0x7430d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7430d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7430d4:
    // 0x7430d4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x7430d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_7430d8:
    // 0x7430d8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7430d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_7430dc:
    // 0x7430dc: 0x40f809  jalr        $v0
label_7430e0:
    if (ctx->pc == 0x7430E0u) {
        ctx->pc = 0x7430E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430DCu;
        // 0x7430e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7430E4u;
        goto label_7430e4;
    }
    ctx->pc = 0x7430DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7430E4u);
        ctx->pc = 0x7430E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430DCu;
        // 0x7430e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7430DCu, 0x7430E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7430E4u;
label_7430e4:
    // 0x7430e4: 0x8e05009c  lw          $a1, 0x9C($s0)
    ctx->pc = 0x7430e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_7430e8:
    // 0x7430e8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7430ec:
    if (ctx->pc == 0x7430ECu) {
        ctx->pc = 0x7430ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430E8u;
        // 0x7430ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7430F0u;
        goto label_7430f0;
    }
    ctx->pc = 0x7430E8u;
    {
        const bool branch_taken_0x7430e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7430ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430E8u;
        // 0x7430ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7430e8) {
            ctx->pc = 0x7430F8u;
            goto label_7430f8;
        }
    }
    ctx->pc = 0x7430F0u;
label_7430f0:
    // 0x7430f0: 0xc0f5098  jal         func_3D4260
label_7430f4:
    if (ctx->pc == 0x7430F4u) {
        ctx->pc = 0x7430F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430F0u;
        // 0x7430f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7430F8u;
        goto label_7430f8;
    }
    ctx->pc = 0x7430F0u;
    SET_GPR_U32(ctx, 31, 0x7430F8u);
    ctx->pc = 0x7430F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7430F0u;
    // 0x7430f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4260u, 0x7430F0u, 0x7430F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7430F8u;
label_7430f8:
    // 0x7430f8: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7430f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7430fc:
    // 0x7430fc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_743100:
    if (ctx->pc == 0x743100u) {
        ctx->pc = 0x743100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430FCu;
        // 0x743100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743104u;
        goto label_743104;
    }
    ctx->pc = 0x7430FCu;
    {
        const bool branch_taken_0x7430fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x743100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7430FCu;
        // 0x743100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7430fc) {
            ctx->pc = 0x743110u;
            goto label_743110;
        }
    }
    ctx->pc = 0x743104u;
label_743104:
    // 0x743104: 0xc0f5098  jal         func_3D4260
label_743108:
    if (ctx->pc == 0x743108u) {
        ctx->pc = 0x743108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743104u;
        // 0x743108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74310Cu;
        goto label_74310c;
    }
    ctx->pc = 0x743104u;
    SET_GPR_U32(ctx, 31, 0x74310Cu);
    ctx->pc = 0x743108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743104u;
    // 0x743108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4260u, 0x743104u, 0x74310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74310Cu;
label_74310c:
    // 0x74310c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_743110:
    // 0x743110: 0xc1d0aae  jal         func_742AB8
label_743114:
    if (ctx->pc == 0x743114u) {
        ctx->pc = 0x743114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743110u;
        // 0x743114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743118u;
        goto label_743118;
    }
    ctx->pc = 0x743110u;
    SET_GPR_U32(ctx, 31, 0x743118u);
    ctx->pc = 0x743114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743110u;
    // 0x743114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742AB8u, 0x743110u, 0x743118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743118u;
label_743118:
    // 0x743118: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x743118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
label_74311c:
    // 0x74311c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x74311cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_743120:
    // 0x743120: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x743120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_743124:
    // 0x743124: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x743124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_743128:
    // 0x743128: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x743128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_74312c:
    // 0x74312c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x74312cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_743130:
    // 0x743130: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x743130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_743134:
    // 0x743134: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x743134u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_743138:
    // 0x743138: 0xa200005c  sb          $zero, 0x5C($s0)
    ctx->pc = 0x743138u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
label_74313c:
    // 0x74313c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74313cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_743140:
    // 0x743140: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x743140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_743144:
    // 0x743144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_743148:
    // 0x743148: 0x3e00008  jr          $ra
label_74314c:
    if (ctx->pc == 0x74314Cu) {
        ctx->pc = 0x74314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743148u;
        // 0x74314c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743150u;
        goto label_fallthrough_0x743148;
    }
    ctx->pc = 0x743148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743148u;
        // 0x74314c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x743148:
    ctx->pc = 0x743150u;
}
