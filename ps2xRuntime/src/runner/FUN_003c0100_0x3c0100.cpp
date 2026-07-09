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

// Function: FUN_003c0100
// Address: 0x3c0100 - 0x3c0168
void FUN_003c0100_0x3c0100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0100_0x3c0100");
#endif

    switch (ctx->pc) {
        case 0x3c0100u: goto label_3c0100;
        case 0x3c0104u: goto label_3c0104;
        case 0x3c0108u: goto label_3c0108;
        case 0x3c010cu: goto label_3c010c;
        case 0x3c0110u: goto label_3c0110;
        case 0x3c0114u: goto label_3c0114;
        case 0x3c0118u: goto label_3c0118;
        case 0x3c011cu: goto label_3c011c;
        case 0x3c0120u: goto label_3c0120;
        case 0x3c0124u: goto label_3c0124;
        case 0x3c0128u: goto label_3c0128;
        case 0x3c012cu: goto label_3c012c;
        case 0x3c0130u: goto label_3c0130;
        case 0x3c0134u: goto label_3c0134;
        case 0x3c0138u: goto label_3c0138;
        case 0x3c013cu: goto label_3c013c;
        case 0x3c0140u: goto label_3c0140;
        case 0x3c0144u: goto label_3c0144;
        case 0x3c0148u: goto label_3c0148;
        case 0x3c014cu: goto label_3c014c;
        case 0x3c0150u: goto label_3c0150;
        case 0x3c0154u: goto label_3c0154;
        case 0x3c0158u: goto label_3c0158;
        case 0x3c015cu: goto label_3c015c;
        case 0x3c0160u: goto label_3c0160;
        case 0x3c0164u: goto label_3c0164;
        default: break;
    }

    ctx->pc = 0x3c0100u;

label_3c0100:
    // 0x3c0100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c0100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c0104:
    // 0x3c0104: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c0104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c0108:
    // 0x3c0108: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c010c:
    if (ctx->pc == 0x3C010Cu) {
        ctx->pc = 0x3C010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0108u;
        // 0x3c010c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0110u;
        goto label_3c0110;
    }
    ctx->pc = 0x3C0108u;
    {
        const bool branch_taken_0x3c0108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0108u;
        // 0x3c010c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0108) {
            ctx->pc = 0x3C0120u;
            goto label_3c0120;
        }
    }
    ctx->pc = 0x3C0110u;
label_3c0110:
    // 0x3c0110: 0xc0e94f0  jal         func_3A53C0
label_3c0114:
    if (ctx->pc == 0x3C0114u) {
        ctx->pc = 0x3C0118u;
        goto label_3c0118;
    }
    ctx->pc = 0x3C0110u;
    SET_GPR_U32(ctx, 31, 0x3C0118u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C0110u, 0x3C0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0118u;
label_3c0118:
    // 0x3c0118: 0x10000011  b           . + 4 + (0x11 << 2)
label_3c011c:
    if (ctx->pc == 0x3C011Cu) {
        ctx->pc = 0x3C011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0118u;
        // 0x3c011c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0120u;
        goto label_3c0120;
    }
    ctx->pc = 0x3C0118u;
    {
        const bool branch_taken_0x3c0118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0118u;
        // 0x3c011c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0118) {
            ctx->pc = 0x3C0160u;
            goto label_3c0160;
        }
    }
    ctx->pc = 0x3C0120u;
label_3c0120:
    // 0x3c0120: 0x8f855ac8  lw          $a1, 0x5AC8($gp)
    ctx->pc = 0x3c0120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
label_3c0124:
    // 0x3c0124: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3c0128:
    if (ctx->pc == 0x3C0128u) {
        ctx->pc = 0x3C0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0124u;
        // 0x3c0128: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C012Cu;
        goto label_3c012c;
    }
    ctx->pc = 0x3C0124u;
    {
        const bool branch_taken_0x3c0124 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c0124) {
            ctx->pc = 0x3C0128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0124u;
            // 0x3c0128: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0148u;
            goto label_3c0148;
        }
    }
    ctx->pc = 0x3C012Cu;
label_3c012c:
    // 0x3c012c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c012cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c0130:
    // 0x3c0130: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0134:
    // 0x3c0134: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0138:
    // 0x3c0138: 0x40f809  jalr        $v0
label_3c013c:
    if (ctx->pc == 0x3C013Cu) {
        ctx->pc = 0x3C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0138u;
        // 0x3c013c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0140u;
        goto label_3c0140;
    }
    ctx->pc = 0x3C0138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0140u);
        ctx->pc = 0x3C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0138u;
        // 0x3c013c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0138u, 0x3C0140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0140u;
label_3c0140:
    // 0x3c0140: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c0144:
    if (ctx->pc == 0x3C0144u) {
        ctx->pc = 0x3C0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0140u;
        // 0x3c0144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0148u;
        goto label_3c0148;
    }
    ctx->pc = 0x3C0140u;
    {
        const bool branch_taken_0x3c0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0140u;
        // 0x3c0144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0140) {
            ctx->pc = 0x3C014Cu;
            goto label_3c014c;
        }
    }
    ctx->pc = 0x3C0148u;
label_3c0148:
    // 0x3c0148: 0x24842130  addiu       $a0, $a0, 0x2130
    ctx->pc = 0x3c0148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8496));
label_3c014c:
    // 0x3c014c: 0xc0e9520  jal         func_3A5480
label_3c0150:
    if (ctx->pc == 0x3C0150u) {
        ctx->pc = 0x3C0154u;
        goto label_3c0154;
    }
    ctx->pc = 0x3C014Cu;
    SET_GPR_U32(ctx, 31, 0x3C0154u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C014Cu, 0x3C0154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0154u;
label_3c0154:
    // 0x3c0154: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c0154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c0158:
    // 0x3c0158: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c0158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c015c:
    // 0x3c015c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c015cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0160:
    // 0x3c0160: 0x3e00008  jr          $ra
label_3c0164:
    if (ctx->pc == 0x3C0164u) {
        ctx->pc = 0x3C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0160u;
        // 0x3c0164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0168u;
        goto label_fallthrough_0x3c0160;
    }
    ctx->pc = 0x3C0160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0160u;
        // 0x3c0164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0160:
    ctx->pc = 0x3C0168u;
}
