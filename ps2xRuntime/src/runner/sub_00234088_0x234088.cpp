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

// Function: sub_00234088
// Address: 0x234088 - 0x234150
void sub_00234088_0x234088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234088_0x234088");
#endif

    switch (ctx->pc) {
        case 0x2340c0u: goto label_2340c0;
        case 0x2340d4u: goto label_2340d4;
        case 0x2340f0u: goto label_2340f0;
        case 0x2340fcu: goto label_2340fc;
        case 0x234108u: goto label_234108;
        case 0x23411cu: goto label_23411c;
        default: break;
    }

    ctx->pc = 0x234088u;

    // 0x234088: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x234088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23408c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x23408cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234090: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x234090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x234094: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x234094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x234098: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x234098u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x23409c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x23409cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2340a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2340a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2340a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2340a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2340a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2340a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2340ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2340acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2340b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2340b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2340b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2340b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2340b8: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x2340B8u;
    SET_GPR_U32(ctx, 31, 0x2340C0u);
    ctx->pc = 0x2340BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340B8u;
    // 0x2340bc: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x2340B8u, 0x2340C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340C0u;
label_2340c0:
    // 0x2340c0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2340c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2340c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2340C4u;
    {
        const bool branch_taken_0x2340c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2340C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340C4u;
        // 0x2340c8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2340c4) {
            ctx->pc = 0x234124u;
            goto label_234124;
        }
    }
    ctx->pc = 0x2340CCu;
    // 0x2340cc: 0xc11c5d4  jal         func_471750
    ctx->pc = 0x2340CCu;
    SET_GPR_U32(ctx, 31, 0x2340D4u);
    ctx->pc = 0x2340D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340CCu;
    // 0x2340d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471750u, 0x2340CCu, 0x2340D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340D4u;
label_2340d4:
    // 0x2340d4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2340d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2340d8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2340D8u;
    {
        const bool branch_taken_0x2340d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2340DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340D8u;
        // 0x2340dc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2340d8) {
            ctx->pc = 0x234124u;
            goto label_234124;
        }
    }
    ctx->pc = 0x2340E0u;
    // 0x2340e0: 0x16600011  bnez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x2340E0u;
    {
        const bool branch_taken_0x2340e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2340E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340E0u;
        // 0x2340e4: 0x9043b470  lbu         $v1, -0x4B90($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2340e0) {
            ctx->pc = 0x234128u;
            goto label_234128;
        }
    }
    ctx->pc = 0x2340E8u;
    // 0x2340e8: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2340E8u;
    SET_GPR_U32(ctx, 31, 0x2340F0u);
    ctx->pc = 0x2340ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340E8u;
    // 0x2340ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2340E8u, 0x2340F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340F0u;
label_2340f0:
    // 0x2340f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2340f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2340f4: 0xc11c5dc  jal         func_471770
    ctx->pc = 0x2340F4u;
    SET_GPR_U32(ctx, 31, 0x2340FCu);
    ctx->pc = 0x2340F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340F4u;
    // 0x2340f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471770u, 0x2340F4u, 0x2340FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340FCu;
label_2340fc:
    // 0x2340fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2340fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234100: 0xc11c716  jal         func_471C58
    ctx->pc = 0x234100u;
    SET_GPR_U32(ctx, 31, 0x234108u);
    ctx->pc = 0x234104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234100u;
    // 0x234104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471C58u, 0x234100u, 0x234108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234108u;
label_234108:
    // 0x234108: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x234108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23410c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23410cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234110: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x234110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x234114: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x234114u;
    SET_GPR_U32(ctx, 31, 0x23411Cu);
    ctx->pc = 0x234118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234114u;
    // 0x234118: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x234114u, 0x23411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23411Cu;
label_23411c:
    // 0x23411c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23411Cu;
    {
        const bool branch_taken_0x23411c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23411Cu;
        // 0x234120: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23411c) {
            ctx->pc = 0x234130u;
            goto label_234130;
        }
    }
    ctx->pc = 0x234124u;
label_234124:
    // 0x234124: 0x9043b470  lbu         $v1, -0x4B90($v0)
    ctx->pc = 0x234124u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947952)));
label_234128:
    // 0x234128: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x234128u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23412c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23412cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_234130:
    // 0x234130: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x234130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234134: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x234134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234138: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x234138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23413c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x23413cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234144: 0x3e00008  jr          $ra
    ctx->pc = 0x234144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234144u;
        // 0x234148: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23414Cu;
    // 0x23414c: 0x0  nop
    ctx->pc = 0x23414cu;
    // NOP
}
