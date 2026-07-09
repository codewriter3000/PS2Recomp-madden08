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

// Function: sub_006C80C0
// Address: 0x6c80c0 - 0x6c81b8
void sub_006C80C0_0x6c80c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C80C0_0x6c80c0");
#endif

    switch (ctx->pc) {
        case 0x6c80ecu: goto label_6c80ec;
        case 0x6c80f4u: goto label_6c80f4;
        case 0x6c80fcu: goto label_6c80fc;
        case 0x6c8108u: goto label_6c8108;
        case 0x6c8114u: goto label_6c8114;
        case 0x6c8120u: goto label_6c8120;
        case 0x6c812cu: goto label_6c812c;
        case 0x6c8134u: goto label_6c8134;
        case 0x6c813cu: goto label_6c813c;
        case 0x6c815cu: goto label_6c815c;
        case 0x6c8164u: goto label_6c8164;
        case 0x6c816cu: goto label_6c816c;
        case 0x6c8174u: goto label_6c8174;
        case 0x6c8188u: goto label_6c8188;
        case 0x6c819cu: goto label_6c819c;
        case 0x6c81a4u: goto label_6c81a4;
        default: break;
    }

    ctx->pc = 0x6c80c0u;

    // 0x6c80c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c80c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c80c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c80c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c80c8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c80c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c80cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c80ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c80d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c80d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c80d4: 0x24a57050  addiu       $a1, $a1, 0x7050
    ctx->pc = 0x6c80d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28752));
    // 0x6c80d8: 0xa382bcac  sb          $v0, -0x4354($gp)
    ctx->pc = 0x6c80d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950060), (uint8_t)GPR_U32(ctx, 2));
    // 0x6c80dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c80dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c80e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c80e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c80e4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C80E4u;
    SET_GPR_U32(ctx, 31, 0x6C80ECu);
    ctx->pc = 0x6C80E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C80E4u;
    // 0x6c80e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C80E4u, 0x6C80ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C80ECu;
label_6c80ec:
    // 0x6c80ec: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x6C80ECu;
    SET_GPR_U32(ctx, 31, 0x6C80F4u);
    ctx->pc = 0x6C80F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C80ECu;
    // 0x6c80f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x6C80ECu, 0x6C80F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C80F4u;
label_6c80f4:
    // 0x6c80f4: 0xc1b900a  jal         func_6E4028
    ctx->pc = 0x6C80F4u;
    SET_GPR_U32(ctx, 31, 0x6C80FCu);
    ctx->pc = 0x6E4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4028u, 0x6C80F4u, 0x6C80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C80FCu;
label_6c80fc:
    // 0x6c80fc: 0x3c04006d  lui         $a0, 0x6D
    ctx->pc = 0x6c80fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    // 0x6c8100: 0xc0678a4  jal         func_19E290
    ctx->pc = 0x6C8100u;
    SET_GPR_U32(ctx, 31, 0x6C8108u);
    ctx->pc = 0x6C8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8100u;
    // 0x6c8104: 0x24849a28  addiu       $a0, $a0, -0x65D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E290u, 0x6C8100u, 0x6C8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8108u;
label_6c8108:
    // 0x6c8108: 0x3c04006d  lui         $a0, 0x6D
    ctx->pc = 0x6c8108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    // 0x6c810c: 0xc1938e0  jal         func_64E380
    ctx->pc = 0x6C810Cu;
    SET_GPR_U32(ctx, 31, 0x6C8114u);
    ctx->pc = 0x6C8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C810Cu;
    // 0x6c8110: 0x24849a48  addiu       $a0, $a0, -0x65B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E380u, 0x6C810Cu, 0x6C8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8114u;
label_6c8114:
    // 0x6c8114: 0x3c04006e  lui         $a0, 0x6E
    ctx->pc = 0x6c8114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)110 << 16));
    // 0x6c8118: 0xc191afe  jal         func_646BF8
    ctx->pc = 0x6C8118u;
    SET_GPR_U32(ctx, 31, 0x6C8120u);
    ctx->pc = 0x6C811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8118u;
    // 0x6c811c: 0x24843388  addiu       $a0, $a0, 0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646BF8u, 0x6C8118u, 0x6C8120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8120u;
label_6c8120:
    // 0x6c8120: 0x3c040071  lui         $a0, 0x71
    ctx->pc = 0x6c8120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
    // 0x6c8124: 0xc1938de  jal         func_64E378
    ctx->pc = 0x6C8124u;
    SET_GPR_U32(ctx, 31, 0x6C812Cu);
    ctx->pc = 0x6C8128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8124u;
    // 0x6c8128: 0x2484ba98  addiu       $a0, $a0, -0x4568 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E378u, 0x6C8124u, 0x6C812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C812Cu;
label_6c812c:
    // 0x6c812c: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x6C812Cu;
    SET_GPR_U32(ctx, 31, 0x6C8134u);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x6C812Cu, 0x6C8134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8134u;
label_6c8134:
    // 0x6c8134: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C8134u;
    SET_GPR_U32(ctx, 31, 0x6C813Cu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C8134u, 0x6C813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C813Cu;
label_6c813c:
    // 0x6c813c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c813cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8140: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6c8140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6c8144: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C8144u;
    {
        const bool branch_taken_0x6c8144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C8148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8144u;
        // 0x6c8148: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8144) {
            ctx->pc = 0x6C8164u;
            goto label_6c8164;
        }
    }
    ctx->pc = 0x6C814Cu;
    // 0x6c814c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C814Cu;
    {
        const bool branch_taken_0x6c814c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c814c) {
            ctx->pc = 0x6C8164u;
            goto label_6c8164;
        }
    }
    ctx->pc = 0x6C8154u;
    // 0x6c8154: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C8154u;
    SET_GPR_U32(ctx, 31, 0x6C815Cu);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C8154u, 0x6C815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C815Cu;
label_6c815c:
    // 0x6c815c: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6C815Cu;
    SET_GPR_U32(ctx, 31, 0x6C8164u);
    ctx->pc = 0x6C8160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C815Cu;
    // 0x6c8160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6C815Cu, 0x6C8164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8164u;
label_6c8164:
    // 0x6c8164: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x6C8164u;
    SET_GPR_U32(ctx, 31, 0x6C816Cu);
    ctx->pc = 0x6C8168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8164u;
    // 0x6c8168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x6C8164u, 0x6C816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C816Cu;
label_6c816c:
    // 0x6c816c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6C816Cu;
    SET_GPR_U32(ctx, 31, 0x6C8174u);
    ctx->pc = 0x6C8170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C816Cu;
    // 0x6c8170: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6C816Cu, 0x6C8174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8174u;
label_6c8174:
    // 0x6c8174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c8174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8178: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8178u;
    {
        const bool branch_taken_0x6c8178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6c8178) {
            ctx->pc = 0x6C818Cu;
            goto label_6c818c;
        }
    }
    ctx->pc = 0x6C8180u;
    // 0x6c8180: 0xc1b27a4  jal         func_6C9E90
    ctx->pc = 0x6C8180u;
    SET_GPR_U32(ctx, 31, 0x6C8188u);
    ctx->pc = 0x6C9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9E90u, 0x6C8180u, 0x6C8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8188u;
label_6c8188:
    // 0x6c8188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c818c:
    // 0x6c818c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C818Cu;
    {
        const bool branch_taken_0x6c818c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c818c) {
            ctx->pc = 0x6C819Cu;
            goto label_6c819c;
        }
    }
    ctx->pc = 0x6C8194u;
    // 0x6c8194: 0xc0b49a4  jal         func_2D2690
    ctx->pc = 0x6C8194u;
    SET_GPR_U32(ctx, 31, 0x6C819Cu);
    ctx->pc = 0x2D2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2690u, 0x6C8194u, 0x6C819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C819Cu;
label_6c819c:
    // 0x6c819c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C819Cu;
    SET_GPR_U32(ctx, 31, 0x6C81A4u);
    ctx->pc = 0x6C81A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C819Cu;
    // 0x6c81a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C819Cu, 0x6C81A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C81A4u;
label_6c81a4:
    // 0x6c81a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c81a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c81a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c81a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c81ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6C81ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C81ACu;
        // 0x6c81b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C81ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C81B4u;
    // 0x6c81b4: 0x0  nop
    ctx->pc = 0x6c81b4u;
    // NOP
}
