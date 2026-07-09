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

// Function: FUN_001a81e8
// Address: 0x1a81e8 - 0x1a8330
void FUN_001a81e8_0x1a81e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a81e8_0x1a81e8");
#endif

    switch (ctx->pc) {
        case 0x1a8228u: goto label_1a8228;
        case 0x1a8238u: goto label_1a8238;
        case 0x1a8248u: goto label_1a8248;
        case 0x1a8260u: goto label_1a8260;
        case 0x1a8274u: goto label_1a8274;
        case 0x1a8288u: goto label_1a8288;
        case 0x1a829cu: goto label_1a829c;
        case 0x1a82b0u: goto label_1a82b0;
        case 0x1a8300u: goto label_1a8300;
        case 0x1a8318u: goto label_1a8318;
        default: break;
    }

    ctx->pc = 0x1a81e8u;

    // 0x1a81e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a81e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a81ec: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a81ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a81f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a81f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a81f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a81f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a81f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a81f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a81fc: 0x24a5b5c8  addiu       $a1, $a1, -0x4A38
    ctx->pc = 0x1a81fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948296));
    // 0x1a8200: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a8200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a8204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8208: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a8208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a820c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a820cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8210: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a8210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a8214: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a8214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a8218: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a8218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a821c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a821cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8220u;
    SET_GPR_U32(ctx, 31, 0x1A8228u);
    ctx->pc = 0x1A8224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8220u;
    // 0x1a8224: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8220u, 0x1A8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8228u;
label_1a8228:
    // 0x1a8228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a822c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A822Cu;
    {
        const bool branch_taken_0x1a822c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A822Cu;
        // 0x1a8230: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a822c) {
            ctx->pc = 0x1A82BCu;
            goto label_1a82bc;
        }
    }
    ctx->pc = 0x1A8234u;
    // 0x1a8234: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x1a8234u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_1a8238:
    // 0x1a8238: 0x26257330  addiu       $a1, $s1, 0x7330
    ctx->pc = 0x1a8238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29488));
    // 0x1a823c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a823cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8240u;
    SET_GPR_U32(ctx, 31, 0x1A8248u);
    ctx->pc = 0x1A8244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8240u;
    // 0x1a8244: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8240u, 0x1A8248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8248u;
label_1a8248:
    // 0x1a8248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a824c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A824Cu;
    {
        const bool branch_taken_0x1a824c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A824Cu;
        // 0x1a8250: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a824c) {
            ctx->pc = 0x1A82BCu;
            goto label_1a82bc;
        }
    }
    ctx->pc = 0x1A8254u;
    // 0x1a8254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a8254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8258: 0xc06a1a0  jal         func_1A8680
    ctx->pc = 0x1A8258u;
    SET_GPR_U32(ctx, 31, 0x1A8260u);
    ctx->pc = 0x1A825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8258u;
    // 0x1a825c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8680u, 0x1A8258u, 0x1A8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8260u;
label_1a8260:
    // 0x1a8260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8264: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A8264u;
    {
        const bool branch_taken_0x1a8264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8264) {
            ctx->pc = 0x1A82BCu;
            goto label_1a82bc;
        }
    }
    ctx->pc = 0x1A826Cu;
    // 0x1a826c: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1A826Cu;
    SET_GPR_U32(ctx, 31, 0x1A8274u);
    ctx->pc = 0x1A8270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A826Cu;
    // 0x1a8270: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1A826Cu, 0x1A8274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8274u;
label_1a8274:
    // 0x1a8274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8278: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A8278u;
    {
        const bool branch_taken_0x1a8278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8278) {
            ctx->pc = 0x1A82BCu;
            goto label_1a82bc;
        }
    }
    ctx->pc = 0x1A8280u;
    // 0x1a8280: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x1A8280u;
    SET_GPR_U32(ctx, 31, 0x1A8288u);
    ctx->pc = 0x1A8284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8280u;
    // 0x1a8284: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x1A8280u, 0x1A8288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8288u;
label_1a8288:
    // 0x1a8288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a828c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A828Cu;
    {
        const bool branch_taken_0x1a828c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a828c) {
            ctx->pc = 0x1A82BCu;
            goto label_1a82bc;
        }
    }
    ctx->pc = 0x1A8294u;
    // 0x1a8294: 0xc1910c0  jal         func_644300
    ctx->pc = 0x1A8294u;
    SET_GPR_U32(ctx, 31, 0x1A829Cu);
    ctx->pc = 0x1A8298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8294u;
    // 0x1a8298: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x1A8294u, 0x1A829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A829Cu;
label_1a829c:
    // 0x1a829c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a829cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82a0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A82A0u;
    {
        const bool branch_taken_0x1a82a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a82a0) {
            ctx->pc = 0x1A82BCu;
            goto label_1a82bc;
        }
    }
    ctx->pc = 0x1A82A8u;
    // 0x1a82a8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A82A8u;
    SET_GPR_U32(ctx, 31, 0x1A82B0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A82A8u, 0x1A82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82B0u;
label_1a82b0:
    // 0x1a82b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a82b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82b4: 0x1200ffe0  beqz        $s0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1A82B4u;
    {
        const bool branch_taken_0x1a82b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A82B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82B4u;
        // 0x1a82b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82b4) {
            ctx->pc = 0x1A8238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8238;
        }
    }
    ctx->pc = 0x1A82BCu;
label_1a82bc:
    // 0x1a82bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A82BCu;
    {
        const bool branch_taken_0x1a82bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82BCu;
        // 0x1a82c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82bc) {
            ctx->pc = 0x1A82E0u;
            goto label_1a82e0;
        }
    }
    ctx->pc = 0x1A82C4u;
    // 0x1a82c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a82c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a82c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A82C8u;
    {
        const bool branch_taken_0x1a82c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82C8u;
        // 0x1a82cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82c8) {
            ctx->pc = 0x1A82E0u;
            goto label_1a82e0;
        }
    }
    ctx->pc = 0x1A82D0u;
    // 0x1a82d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A82D0u;
    {
        const bool branch_taken_0x1a82d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82D0u;
        // 0x1a82d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82d0) {
            ctx->pc = 0x1A82E0u;
            goto label_1a82e0;
        }
    }
    ctx->pc = 0x1A82D8u;
    // 0x1a82d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A82D8u;
    {
        const bool branch_taken_0x1a82d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82D8u;
        // 0x1a82dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82d8) {
            ctx->pc = 0x1A82E8u;
            goto label_1a82e8;
        }
    }
    ctx->pc = 0x1A82E0u;
label_1a82e0:
    // 0x1a82e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a82e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a82e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a82e8:
    // 0x1a82e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A82E8u;
    {
        const bool branch_taken_0x1a82e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A82ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82E8u;
        // 0x1a82ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82e8) {
            ctx->pc = 0x1A8308u;
            goto label_1a8308;
        }
    }
    ctx->pc = 0x1A82F0u;
    // 0x1a82f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A82F0u;
    {
        const bool branch_taken_0x1a82f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A82F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A82F0u;
        // 0x1a82f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a82f0) {
            ctx->pc = 0x1A8318u;
            goto label_1a8318;
        }
    }
    ctx->pc = 0x1A82F8u;
    // 0x1a82f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A82F8u;
    SET_GPR_U32(ctx, 31, 0x1A8300u);
    ctx->pc = 0x1A82FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82F8u;
    // 0x1a82fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A82F8u, 0x1A8300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8300u;
label_1a8300:
    // 0x1a8300: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8300u;
    {
        const bool branch_taken_0x1a8300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8300u;
        // 0x1a8304: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8300) {
            ctx->pc = 0x1A8318u;
            goto label_1a8318;
        }
    }
    ctx->pc = 0x1A8308u;
label_1a8308:
    // 0x1a8308: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8308u;
    {
        const bool branch_taken_0x1a8308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8308u;
        // 0x1a830c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8308) {
            ctx->pc = 0x1A831Cu;
            goto label_1a831c;
        }
    }
    ctx->pc = 0x1A8310u;
    // 0x1a8310: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A8310u;
    SET_GPR_U32(ctx, 31, 0x1A8318u);
    ctx->pc = 0x1A8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8310u;
    // 0x1a8314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A8310u, 0x1A8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8318u;
label_1a8318:
    // 0x1a8318: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a8318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a831c:
    // 0x1a831c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a831cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8320: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a8320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8324: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a8324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8328: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8328u;
        // 0x1a832c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8330u;
}
