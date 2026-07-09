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

// Function: sub_00829368
// Address: 0x829368 - 0x829438
void sub_00829368_0x829368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00829368_0x829368");
#endif

    switch (ctx->pc) {
        case 0x8293a4u: goto label_8293a4;
        case 0x829404u: goto label_829404;
        case 0x82940cu: goto label_82940c;
        default: break;
    }

    ctx->pc = 0x829368u;

    // 0x829368: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x829368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82936c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x829370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x829370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x829374: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x829374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x829378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x829378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82937c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82937cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x829380: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x829380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x829384: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x829384u;
    {
        const bool branch_taken_0x829384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x829388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829384u;
        // 0x829388: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829384) {
            ctx->pc = 0x8293B0u;
            goto label_8293b0;
        }
    }
    ctx->pc = 0x82938Cu;
    // 0x82938c: 0x8e020130  lw          $v0, 0x130($s0)
    ctx->pc = 0x82938cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x829390: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x829390u;
    {
        const bool branch_taken_0x829390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x829394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829390u;
        // 0x829394: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829390) {
            ctx->pc = 0x8293B0u;
            goto label_8293b0;
        }
    }
    ctx->pc = 0x829398u;
    // 0x829398: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x829398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82939c: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82939Cu;
    SET_GPR_U32(ctx, 31, 0x8293A4u);
    ctx->pc = 0x8293A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82939Cu;
    // 0x8293a0: 0x24a52cc8  addiu       $a1, $a1, 0x2CC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82939Cu, 0x8293A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8293A4u;
label_8293a4:
    // 0x8293a4: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x8293a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x8293a8: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x8293a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8293ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8293acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8293b0:
    // 0x8293b0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x8293B0u;
    {
        const bool branch_taken_0x8293b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8293B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293B0u;
        // 0x8293b4: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293b0) {
            ctx->pc = 0x8293ECu;
            goto label_8293ec;
        }
    }
    ctx->pc = 0x8293B8u;
    // 0x8293b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8293B8u;
    {
        const bool branch_taken_0x8293b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8293BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293B8u;
        // 0x8293bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293b8) {
            ctx->pc = 0x8293D0u;
            goto label_8293d0;
        }
    }
    ctx->pc = 0x8293C0u;
    // 0x8293c0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8293C0u;
    {
        const bool branch_taken_0x8293c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8293C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293C0u;
        // 0x8293c4: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293c0) {
            ctx->pc = 0x8293E4u;
            goto label_8293e4;
        }
    }
    ctx->pc = 0x8293C8u;
    // 0x8293c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8293C8u;
    {
        const bool branch_taken_0x8293c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8293CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293C8u;
        // 0x8293cc: 0x8e1101d0  lw          $s1, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293c8) {
            ctx->pc = 0x8293F8u;
            goto label_8293f8;
        }
    }
    ctx->pc = 0x8293D0u;
label_8293d0:
    // 0x8293d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8293d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8293d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8293D4u;
    {
        const bool branch_taken_0x8293d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8293D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293D4u;
        // 0x8293d8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293d4) {
            ctx->pc = 0x8293F4u;
            goto label_8293f4;
        }
    }
    ctx->pc = 0x8293DCu;
    // 0x8293dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8293DCu;
    {
        const bool branch_taken_0x8293dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8293E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293DCu;
        // 0x8293e0: 0x8e1101d0  lw          $s1, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293dc) {
            ctx->pc = 0x829404u;
            goto label_829404;
        }
    }
    ctx->pc = 0x8293E4u;
label_8293e4:
    // 0x8293e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8293E4u;
    {
        const bool branch_taken_0x8293e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8293E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293E4u;
        // 0x8293e8: 0x8e1101e0  lw          $s1, 0x1E0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293e4) {
            ctx->pc = 0x829404u;
            goto label_829404;
        }
    }
    ctx->pc = 0x8293ECu;
label_8293ec:
    // 0x8293ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8293ECu;
    {
        const bool branch_taken_0x8293ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8293F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8293ECu;
        // 0x8293f0: 0x8e1101f0  lw          $s1, 0x1F0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8293ec) {
            ctx->pc = 0x829404u;
            goto label_829404;
        }
    }
    ctx->pc = 0x8293F4u;
label_8293f4:
    // 0x8293f4: 0x8e1101d0  lw          $s1, 0x1D0($s0)
    ctx->pc = 0x8293f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_8293f8:
    // 0x8293f8: 0x24a52ce8  addiu       $a1, $a1, 0x2CE8
    ctx->pc = 0x8293f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11496));
    // 0x8293fc: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x8293FCu;
    SET_GPR_U32(ctx, 31, 0x829404u);
    ctx->pc = 0x829400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8293FCu;
    // 0x829400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x8293FCu, 0x829404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829404u;
label_829404:
    // 0x829404: 0xc20af12  jal         func_82BC48
    ctx->pc = 0x829404u;
    SET_GPR_U32(ctx, 31, 0x82940Cu);
    ctx->pc = 0x829408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829404u;
    // 0x829408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82BC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82BC48u, 0x829404u, 0x82940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82940Cu;
label_82940c:
    // 0x82940c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x82940cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829410: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x829410u;
    {
        const bool branch_taken_0x829410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x829414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829410u;
        // 0x829414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829410) {
            ctx->pc = 0x82941Cu;
            goto label_82941c;
        }
    }
    ctx->pc = 0x829418u;
    // 0x829418: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x829418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_82941c:
    // 0x82941c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82941cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x829420: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x829420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829424: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x829424u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x829428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x829428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82942c: 0x3e00008  jr          $ra
    ctx->pc = 0x82942Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82942Cu;
        // 0x829430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82942Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x829434u;
    // 0x829434: 0x0  nop
    ctx->pc = 0x829434u;
    // NOP
}
