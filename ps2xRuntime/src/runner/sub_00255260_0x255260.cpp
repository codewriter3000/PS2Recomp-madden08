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

// Function: sub_00255260
// Address: 0x255260 - 0x255328
void sub_00255260_0x255260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255260_0x255260");
#endif

    switch (ctx->pc) {
        case 0x25527cu: goto label_25527c;
        case 0x255290u: goto label_255290;
        case 0x2552c0u: goto label_2552c0;
        case 0x2552d4u: goto label_2552d4;
        case 0x2552f0u: goto label_2552f0;
        case 0x255304u: goto label_255304;
        case 0x255318u: goto label_255318;
        default: break;
    }

    ctx->pc = 0x255260u;

    // 0x255260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255264: 0x8f82e720  lw          $v0, -0x18E0($gp)
    ctx->pc = 0x255264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255268: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x255268u;
    {
        const bool branch_taken_0x255268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255268u;
        // 0x25526c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255268) {
            ctx->pc = 0x2552B0u;
            goto label_2552b0;
        }
    }
    ctx->pc = 0x255270u;
    // 0x255270: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x255270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x255274: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x255274u;
    SET_GPR_U32(ctx, 31, 0x25527Cu);
    ctx->pc = 0x255278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255274u;
    // 0x255278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x255274u, 0x25527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25527Cu;
label_25527c:
    // 0x25527c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x25527cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x255280: 0xaf82e720  sw          $v0, -0x18E0($gp)
    ctx->pc = 0x255280u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960928), GPR_U32(ctx, 2));
    // 0x255284: 0xa040001c  sb          $zero, 0x1C($v0)
    ctx->pc = 0x255284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x255288: 0xc09551e  jal         func_255478
    ctx->pc = 0x255288u;
    SET_GPR_U32(ctx, 31, 0x255290u);
    ctx->pc = 0x25528Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255288u;
    // 0x25528c: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255478u, 0x255288u, 0x255290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255290u;
label_255290:
    // 0x255290: 0x8f84e720  lw          $a0, -0x18E0($gp)
    ctx->pc = 0x255290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255294: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x255294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x255298: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x255298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x25529c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x25529cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2552a0: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x2552a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x2552a4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x2552a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x2552a8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2552a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x2552ac: 0xa4800008  sh          $zero, 0x8($a0)
    ctx->pc = 0x2552acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
label_2552b0:
    // 0x2552b0: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x2552b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x2552b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2552b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2552B8u;
    SET_GPR_U32(ctx, 31, 0x2552C0u);
    ctx->pc = 0x2552BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552B8u;
    // 0x2552bc: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2552B8u, 0x2552C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552C0u;
label_2552c0:
    // 0x2552c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2552C0u;
    {
        const bool branch_taken_0x2552c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2552C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2552C0u;
        // 0x2552c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2552c0) {
            ctx->pc = 0x2552E0u;
            goto label_2552e0;
        }
    }
    ctx->pc = 0x2552C8u;
    // 0x2552c8: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x2552c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x2552cc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2552CCu;
    SET_GPR_U32(ctx, 31, 0x2552D4u);
    ctx->pc = 0x2552D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552CCu;
    // 0x2552d0: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2552CCu, 0x2552D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552D4u;
label_2552d4:
    // 0x2552d4: 0x8f83e720  lw          $v1, -0x18E0($gp)
    ctx->pc = 0x2552d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x2552d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2552d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2552dc: 0xa062001c  sb          $v0, 0x1C($v1)
    ctx->pc = 0x2552dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
label_2552e0:
    // 0x2552e0: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x2552e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x2552e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2552e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552e8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2552E8u;
    SET_GPR_U32(ctx, 31, 0x2552F0u);
    ctx->pc = 0x2552ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552E8u;
    // 0x2552ec: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2552E8u, 0x2552F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552F0u;
label_2552f0:
    // 0x2552f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2552F0u;
    {
        const bool branch_taken_0x2552f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2552F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2552F0u;
        // 0x2552f4: 0x3c055241  lui         $a1, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2552f0) {
            ctx->pc = 0x255310u;
            goto label_255310;
        }
    }
    ctx->pc = 0x2552F8u;
    // 0x2552f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2552f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552fc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2552FCu;
    SET_GPR_U32(ctx, 31, 0x255304u);
    ctx->pc = 0x255300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552FCu;
    // 0x255300: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2552FCu, 0x255304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255304u;
label_255304:
    // 0x255304: 0x8f83e720  lw          $v1, -0x18E0($gp)
    ctx->pc = 0x255304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25530c: 0xa062001d  sb          $v0, 0x1D($v1)
    ctx->pc = 0x25530cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
label_255310:
    // 0x255310: 0xc095472  jal         func_2551C8
    ctx->pc = 0x255310u;
    SET_GPR_U32(ctx, 31, 0x255318u);
    ctx->pc = 0x255314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255310u;
    // 0x255314: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2551C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551C8u, 0x255310u, 0x255318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255318u;
label_255318:
    // 0x255318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25531c: 0x3e00008  jr          $ra
    ctx->pc = 0x25531Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25531Cu;
        // 0x255320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25531Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255324u;
    // 0x255324: 0x0  nop
    ctx->pc = 0x255324u;
    // NOP
}
