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

// Function: FUN_004c08d8
// Address: 0x4c08d8 - 0x4c0998
void FUN_004c08d8_0x4c08d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c08d8_0x4c08d8");
#endif

    switch (ctx->pc) {
        case 0x4c0948u: goto label_4c0948;
        case 0x4c0954u: goto label_4c0954;
        case 0x4c0968u: goto label_4c0968;
        case 0x4c0974u: goto label_4c0974;
        default: break;
    }

    ctx->pc = 0x4c08d8u;

    // 0x4c08d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c08d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c08dc: 0x24850400  addiu       $a1, $a0, 0x400
    ctx->pc = 0x4c08dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x4c08e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c08e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c08e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c08e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c08e8: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4c08e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4c08ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c08ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c08f0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x4c08f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4c08f4: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x4c08f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x4c08f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C08F8u;
    {
        const bool branch_taken_0x4c08f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C08F8u;
        // 0x4c08fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c08f8) {
            ctx->pc = 0x4C0924u;
            goto label_4c0924;
        }
    }
    ctx->pc = 0x4C0900u;
    // 0x4c0900: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4c0900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4c0904: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4c0904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4c0908: 0x244209c0  addiu       $v0, $v0, 0x9C0
    ctx->pc = 0x4c0908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2496));
    // 0x4c090c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c090cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c0910: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c0910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c0914: 0x800008  jr          $a0
    ctx->pc = 0x4C0914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4C091Cu: goto label_4c091c;
            case 0x4C0924u: goto label_4c0924;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0914u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4C091Cu;
label_4c091c:
    // 0x4c091c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4C091Cu;
    {
        const bool branch_taken_0x4c091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C091Cu;
        // 0x4c0920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c091c) {
            ctx->pc = 0x4C0984u;
            goto label_4c0984;
        }
    }
    ctx->pc = 0x4C0924u;
label_4c0924:
    // 0x4c0924: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x4c0924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4c0928: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0928u;
    {
        const bool branch_taken_0x4c0928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0928u;
        // 0x4c092c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0928) {
            ctx->pc = 0x4C0940u;
            goto label_4c0940;
        }
    }
    ctx->pc = 0x4C0930u;
    // 0x4c0930: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0930u;
    {
        const bool branch_taken_0x4c0930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0930u;
        // 0x4c0934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0930) {
            ctx->pc = 0x4C0940u;
            goto label_4c0940;
        }
    }
    ctx->pc = 0x4C0938u;
    // 0x4c0938: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C0938u;
    {
        const bool branch_taken_0x4c0938 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0938u;
        // 0x4c093c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0938) {
            ctx->pc = 0x4C0988u;
            goto label_4c0988;
        }
    }
    ctx->pc = 0x4C0940u;
label_4c0940:
    // 0x4c0940: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C0940u;
    SET_GPR_U32(ctx, 31, 0x4C0948u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C0940u, 0x4C0948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0948u;
label_4c0948:
    // 0x4c0948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c0948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c094c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C094Cu;
    SET_GPR_U32(ctx, 31, 0x4C0954u);
    ctx->pc = 0x4C0950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C094Cu;
    // 0x4c0950: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C094Cu, 0x4C0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0954u;
label_4c0954:
    // 0x4c0954: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4c0954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c0958: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4C0958u;
    {
        const bool branch_taken_0x4c0958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c0958) {
            ctx->pc = 0x4C095Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0958u;
            // 0x4c095c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0984u;
            goto label_4c0984;
        }
    }
    ctx->pc = 0x4C0960u;
    // 0x4c0960: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C0960u;
    SET_GPR_U32(ctx, 31, 0x4C0968u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C0960u, 0x4C0968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0968u;
label_4c0968:
    // 0x4c0968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c0968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c096c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C096Cu;
    SET_GPR_U32(ctx, 31, 0x4C0974u);
    ctx->pc = 0x4C0970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C096Cu;
    // 0x4c0970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C096Cu, 0x4C0974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0974u;
label_4c0974:
    // 0x4c0974: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c0974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c0978: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0978u;
    {
        const bool branch_taken_0x4c0978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0978u;
        // 0x4c097c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0978) {
            ctx->pc = 0x4C0988u;
            goto label_4c0988;
        }
    }
    ctx->pc = 0x4C0980u;
    // 0x4c0980: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4c0980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0984:
    // 0x4c0984: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4c0984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4c0988:
    // 0x4c0988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c098c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c098cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0990: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0990u;
        // 0x4c0994: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0998u;
}
