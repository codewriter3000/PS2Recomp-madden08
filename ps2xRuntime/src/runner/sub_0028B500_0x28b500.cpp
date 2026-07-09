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

// Function: sub_0028B500
// Address: 0x28b500 - 0x28b5a0
void sub_0028B500_0x28b500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B500_0x28b500");
#endif

    switch (ctx->pc) {
        case 0x28b518u: goto label_28b518;
        case 0x28b53cu: goto label_28b53c;
        case 0x28b58cu: goto label_28b58c;
        default: break;
    }

    ctx->pc = 0x28b500u;

    // 0x28b500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28b504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b508: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28b508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b50c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28b50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28b510: 0xc07866a  jal         func_1E19A8
    ctx->pc = 0x28B510u;
    SET_GPR_U32(ctx, 31, 0x28B518u);
    ctx->pc = 0x28B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B510u;
    // 0x28b514: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19A8u, 0x28B510u, 0x28B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B518u;
label_28b518:
    // 0x28b518: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x28b518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b51c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b520: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28B520u;
    {
        const bool branch_taken_0x28b520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B520u;
        // 0x28b524: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b520) {
            ctx->pc = 0x28B54Cu;
            goto label_28b54c;
        }
    }
    ctx->pc = 0x28B528u;
    // 0x28b528: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b52c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b530: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x28b530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x28b534: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B534u;
    SET_GPR_U32(ctx, 31, 0x28B53Cu);
    ctx->pc = 0x28B538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B534u;
    // 0x28b538: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B534u, 0x28B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B53Cu;
label_28b53c:
    // 0x28b53c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x28b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28b540: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x28b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x28b544: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x28B544u;
    {
        const bool branch_taken_0x28b544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28b544) {
            ctx->pc = 0x28B548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B544u;
            // 0x28b548: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B54Cu;
            goto label_28b54c;
        }
    }
    ctx->pc = 0x28B54Cu;
label_28b54c:
    // 0x28b54c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28b54cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28b550: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28b550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28b554: 0x24825b00  addiu       $v0, $a0, 0x5B00
    ctx->pc = 0x28b554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 23296));
    // 0x28b558: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x28b558u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28b55c: 0x8f89f820  lw          $t1, -0x7E0($gp)
    ctx->pc = 0x28b55cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
    // 0x28b560: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28b560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28b564: 0xac805b00  sw          $zero, 0x5B00($a0)
    ctx->pc = 0x28b564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885B00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885B00u, _value); } while (0);
    // 0x28b568: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b56c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x28b56cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b570: 0x24a55fd8  addiu       $a1, $a1, 0x5FD8
    ctx->pc = 0x28b570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24536));
    // 0x28b574: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28b574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b578: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x28b578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x885B08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885B08u, _value); } while (0);
    // 0x28b57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b580: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x28b580u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885B04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885B04u, _value); } while (0);
    // 0x28b584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B584u;
    SET_GPR_U32(ctx, 31, 0x28B58Cu);
    ctx->pc = 0x28B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B584u;
    // 0x28b588: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B584u, 0x28B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B58Cu;
label_28b58c:
    // 0x28b58c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28b590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b594: 0x3e00008  jr          $ra
    ctx->pc = 0x28B594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B594u;
        // 0x28b598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B59Cu;
    // 0x28b59c: 0x0  nop
    ctx->pc = 0x28b59cu;
    // NOP
}
