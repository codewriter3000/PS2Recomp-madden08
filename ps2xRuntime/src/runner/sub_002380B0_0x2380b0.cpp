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

// Function: sub_002380B0
// Address: 0x2380b0 - 0x2381c0
void sub_002380B0_0x2380b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002380B0_0x2380b0");
#endif

    switch (ctx->pc) {
        case 0x2380d8u: goto label_2380d8;
        case 0x2380e4u: goto label_2380e4;
        case 0x2380fcu: goto label_2380fc;
        case 0x238110u: goto label_238110;
        case 0x238138u: goto label_238138;
        case 0x238178u: goto label_238178;
        case 0x238190u: goto label_238190;
        case 0x2381a0u: goto label_2381a0;
        default: break;
    }

    ctx->pc = 0x2380b0u;

    // 0x2380b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2380b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2380b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2380b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2380b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2380b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2380bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2380bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2380c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2380c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2380c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2380c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2380c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2380c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2380cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2380ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2380d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2380D0u;
    SET_GPR_U32(ctx, 31, 0x2380D8u);
    ctx->pc = 0x2380D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2380D0u;
    // 0x2380d4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2380D0u, 0x2380D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2380D8u;
label_2380d8:
    // 0x2380d8: 0x240400d8  addiu       $a0, $zero, 0xD8
    ctx->pc = 0x2380d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2380dc: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x2380DCu;
    SET_GPR_U32(ctx, 31, 0x2380E4u);
    ctx->pc = 0x2380E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2380DCu;
    // 0x2380e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x2380DCu, 0x2380E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2380E4u;
label_2380e4:
    // 0x2380e4: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x2380e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x2380e8: 0xac4000d0  sw          $zero, 0xD0($v0)
    ctx->pc = 0x2380e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 0));
    // 0x2380ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2380ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2380f0: 0xaf82de08  sw          $v0, -0x21F8($gp)
    ctx->pc = 0x2380f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958600), GPR_U32(ctx, 2));
    // 0x2380f4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2380F4u;
    SET_GPR_U32(ctx, 31, 0x2380FCu);
    ctx->pc = 0x2380F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2380F4u;
    // 0x2380f8: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2380F4u, 0x2380FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2380FCu;
label_2380fc:
    // 0x2380fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2380FCu;
    {
        const bool branch_taken_0x2380fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380FCu;
        // 0x238100: 0x3c054c4f  lui         $a1, 0x4C4F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2380fc) {
            ctx->pc = 0x23811Cu;
            goto label_23811c;
        }
    }
    ctx->pc = 0x238104u;
    // 0x238104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238108: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x238108u;
    SET_GPR_U32(ctx, 31, 0x238110u);
    ctx->pc = 0x23810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238108u;
    // 0x23810c: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x238108u, 0x238110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238110u;
label_238110:
    // 0x238110: 0x8f83de08  lw          $v1, -0x21F8($gp)
    ctx->pc = 0x238110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x238114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238118: 0xa06200d4  sb          $v0, 0xD4($v1)
    ctx->pc = 0x238118u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 212), (uint8_t)GPR_U32(ctx, 2));
label_23811c:
    // 0x23811c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x23811cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x238120: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x238120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238124: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x238124u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
    // 0x238128: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x238128u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x23812c: 0x24120090  addiu       $s2, $zero, 0x90
    ctx->pc = 0x23812cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x238130: 0x8f86de08  lw          $a2, -0x21F8($gp)
    ctx->pc = 0x238130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x238134: 0x0  nop
    ctx->pc = 0x238134u;
    // NOP
label_238138:
    // 0x238138: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x238138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x23813c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23813cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238140: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x238140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238144: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x238144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x238148: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x238148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23814c: 0xac400090  sw          $zero, 0x90($v0)
    ctx->pc = 0x23814cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 0));
    // 0x238150: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x238150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238154: 0xa4a00094  sh          $zero, 0x94($a1)
    ctx->pc = 0x238154u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x238158: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x238158u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23815c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23815cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238160: 0xad110098  sw          $s1, 0x98($t0)
    ctx->pc = 0x238160u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 152), GPR_U32(ctx, 17));
    // 0x238164: 0xd23021  addu        $a2, $a2, $s2
    ctx->pc = 0x238164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x238168: 0xac60009c  sw          $zero, 0x9C($v1)
    ctx->pc = 0x238168u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 0));
    // 0x23816c: 0x26659b18  addiu       $a1, $s3, -0x64E8
    ctx->pc = 0x23816cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941464));
    // 0x238170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238170u;
    SET_GPR_U32(ctx, 31, 0x238178u);
    ctx->pc = 0x238174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238170u;
    // 0x238174: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238170u, 0x238178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238178u;
label_238178:
    // 0x238178: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x238178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23817c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x23817Cu;
    {
        const bool branch_taken_0x23817c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x238180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23817Cu;
        // 0x238180: 0x8f86de08  lw          $a2, -0x21F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23817c) {
            ctx->pc = 0x238138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_238138;
        }
    }
    ctx->pc = 0x238184u;
    // 0x238184: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x238184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x238188: 0xc0b1ff0  jal         func_2C7FC0
    ctx->pc = 0x238188u;
    SET_GPR_U32(ctx, 31, 0x238190u);
    ctx->pc = 0x23818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238188u;
    // 0x23818c: 0x24849c80  addiu       $a0, $a0, -0x6380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7FC0u, 0x238188u, 0x238190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238190u;
label_238190:
    // 0x238190: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x238190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x238194: 0x24844888  addiu       $a0, $a0, 0x4888
    ctx->pc = 0x238194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18568));
    // 0x238198: 0xc0b1fe0  jal         func_2C7F80
    ctx->pc = 0x238198u;
    SET_GPR_U32(ctx, 31, 0x2381A0u);
    ctx->pc = 0x23819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238198u;
    // 0x23819c: 0x2485000c  addiu       $a1, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F80u, 0x238198u, 0x2381A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381A0u;
label_2381a0:
    // 0x2381a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2381a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2381a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2381a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2381a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2381a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2381ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2381acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2381b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2381b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2381b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2381B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2381B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2381B4u;
        // 0x2381b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2381B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2381BCu;
    // 0x2381bc: 0x0  nop
    ctx->pc = 0x2381bcu;
    // NOP
}
