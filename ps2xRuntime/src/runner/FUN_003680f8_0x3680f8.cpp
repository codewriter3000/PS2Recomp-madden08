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

// Function: FUN_003680f8
// Address: 0x3680f8 - 0x368164
void FUN_003680f8_0x3680f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003680f8_0x3680f8");
#endif

    switch (ctx->pc) {
        case 0x3680f8u: goto label_3680f8;
        case 0x3680fcu: goto label_3680fc;
        case 0x368100u: goto label_368100;
        case 0x368104u: goto label_368104;
        case 0x368108u: goto label_368108;
        case 0x36810cu: goto label_36810c;
        case 0x368110u: goto label_368110;
        case 0x368114u: goto label_368114;
        case 0x368118u: goto label_368118;
        case 0x36811cu: goto label_36811c;
        case 0x368120u: goto label_368120;
        case 0x368124u: goto label_368124;
        case 0x368128u: goto label_368128;
        case 0x36812cu: goto label_36812c;
        case 0x368130u: goto label_368130;
        case 0x368134u: goto label_368134;
        case 0x368138u: goto label_368138;
        case 0x36813cu: goto label_36813c;
        case 0x368140u: goto label_368140;
        case 0x368144u: goto label_368144;
        case 0x368148u: goto label_368148;
        case 0x36814cu: goto label_36814c;
        case 0x368150u: goto label_368150;
        case 0x368154u: goto label_368154;
        case 0x368158u: goto label_368158;
        case 0x36815cu: goto label_36815c;
        case 0x368160u: goto label_368160;
        default: break;
    }

    ctx->pc = 0x3680f8u;

label_3680f8:
    // 0x3680f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3680f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3680fc:
    // 0x3680fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3680fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_368100:
    // 0x368100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368104:
    // 0x368104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368108:
    // 0x368108: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x368108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36810c:
    // 0x36810c: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x36810cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_368110:
    // 0x368110: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x368110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_368114:
    // 0x368114: 0x40f809  jalr        $v0
label_368118:
    if (ctx->pc == 0x368118u) {
        ctx->pc = 0x368118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368114u;
        // 0x368118: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36811Cu;
        goto label_36811c;
    }
    ctx->pc = 0x368114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36811Cu);
        ctx->pc = 0x368118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368114u;
        // 0x368118: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368114u, 0x36811Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36811Cu;
label_36811c:
    // 0x36811c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_368120:
    if (ctx->pc == 0x368120u) {
        ctx->pc = 0x368120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36811Cu;
        // 0x368120: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368124u;
        goto label_368124;
    }
    ctx->pc = 0x36811Cu;
    {
        const bool branch_taken_0x36811c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36811Cu;
        // 0x368120: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36811c) {
            ctx->pc = 0x368150u;
            goto label_368150;
        }
    }
    ctx->pc = 0x368124u;
label_368124:
    // 0x368124: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x368124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
label_368128:
    // 0x368128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36812c:
    // 0x36812c: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x36812cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
label_368130:
    // 0x368130: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x368130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368134:
    // 0x368134: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x368134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_368138:
    // 0x368138: 0xc0d441c  jal         func_351070
label_36813c:
    if (ctx->pc == 0x36813Cu) {
        ctx->pc = 0x36813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368138u;
        // 0x36813c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368140u;
        goto label_368140;
    }
    ctx->pc = 0x368138u;
    SET_GPR_U32(ctx, 31, 0x368140u);
    ctx->pc = 0x36813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368138u;
    // 0x36813c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x368138u, 0x368140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368140u;
label_368140:
    // 0x368140: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x368140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_368144:
    // 0x368144: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x368144u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_368148:
    // 0x368148: 0x10000002  b           . + 4 + (0x2 << 2)
label_36814c:
    if (ctx->pc == 0x36814Cu) {
        ctx->pc = 0x36814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368148u;
        // 0x36814c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368150u;
        goto label_368150;
    }
    ctx->pc = 0x368148u;
    {
        const bool branch_taken_0x368148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368148u;
        // 0x36814c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368148) {
            ctx->pc = 0x368154u;
            goto label_368154;
        }
    }
    ctx->pc = 0x368150u;
label_368150:
    // 0x368150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x368150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368154:
    // 0x368154: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x368154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368158:
    // 0x368158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36815c:
    // 0x36815c: 0x3e00008  jr          $ra
label_368160:
    if (ctx->pc == 0x368160u) {
        ctx->pc = 0x368160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36815Cu;
        // 0x368160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368164u;
        goto label_fallthrough_0x36815c;
    }
    ctx->pc = 0x36815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36815Cu;
        // 0x368160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36815c:
    ctx->pc = 0x368164u;
}
