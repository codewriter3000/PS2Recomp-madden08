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

// Function: FUN_002ad100
// Address: 0x2ad100 - 0x2ad1c0
void FUN_002ad100_0x2ad100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ad100_0x2ad100");
#endif

    switch (ctx->pc) {
        case 0x2ad134u: goto label_2ad134;
        case 0x2ad150u: goto label_2ad150;
        case 0x2ad168u: goto label_2ad168;
        case 0x2ad198u: goto label_2ad198;
        default: break;
    }

    ctx->pc = 0x2ad100u;

    // 0x2ad100: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ad100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ad104: 0x3c055349  lui         $a1, 0x5349
    ctx->pc = 0x2ad104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21321 << 16));
    // 0x2ad108: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad10c: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2ad10cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2ad110: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ad110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad114: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ad114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2ad118: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ad118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ad11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad120: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad124: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2ad124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2ad128: 0xac322f34  sw          $s2, 0x2F34($at)
    ctx->pc = 0x2ad128u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x912F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F34u, _value); } while (0);
    // 0x2ad12c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2AD12Cu;
    SET_GPR_U32(ctx, 31, 0x2AD134u);
    ctx->pc = 0x2AD130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD12Cu;
    // 0x2ad130: 0xaf8057c0  sw          $zero, 0x57C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22464), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2AD12Cu, 0x2AD134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD134u;
label_2ad134:
    // 0x2ad134: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD134u;
    {
        const bool branch_taken_0x2ad134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD134u;
        // 0x2ad138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad134) {
            ctx->pc = 0x2AD150u;
            goto label_2ad150;
        }
    }
    ctx->pc = 0x2AD13Cu;
    // 0x2ad13c: 0x3c055349  lui         $a1, 0x5349
    ctx->pc = 0x2ad13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21321 << 16));
    // 0x2ad140: 0xa382014c  sb          $v0, 0x14C($gp)
    ctx->pc = 0x2ad140u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 332), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ad144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad148: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2AD148u;
    SET_GPR_U32(ctx, 31, 0x2AD150u);
    ctx->pc = 0x2AD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD148u;
    // 0x2ad14c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2AD148u, 0x2AD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD150u;
label_2ad150:
    // 0x2ad150: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2ad150u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2ad154: 0x8e022968  lw          $v0, 0x2968($s0)
    ctx->pc = 0x2ad154u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x942968u));
    // 0x2ad158: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD158u;
    {
        const bool branch_taken_0x2ad158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD158u;
        // 0x2ad15c: 0x26112968  addiu       $s1, $s0, 0x2968 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 10600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad158) {
            ctx->pc = 0x2AD168u;
            goto label_2ad168;
        }
    }
    ctx->pc = 0x2AD160u;
    // 0x2ad160: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AD160u;
    SET_GPR_U32(ctx, 31, 0x2AD168u);
    ctx->pc = 0x2AD164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD160u;
    // 0x2ad164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AD160u, 0x2AD168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD168u;
label_2ad168:
    // 0x2ad168: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2ad168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2ad16c: 0xae002968  sw          $zero, 0x2968($s0)
    ctx->pc = 0x2ad16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10600), GPR_U32(ctx, 0));
    // 0x2ad170: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad174: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ad174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ad178: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2ad178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2ad17c: 0x24a50238  addiu       $a1, $a1, 0x238
    ctx->pc = 0x2ad17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 568));
    // 0x2ad180: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2ad180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad184: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2ad184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad188: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2ad188u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2ad18c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ad18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad190: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD190u;
    SET_GPR_U32(ctx, 31, 0x2AD198u);
    ctx->pc = 0x2AD194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD190u;
    // 0x2ad194: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD190u, 0x2AD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD198u;
label_2ad198:
    // 0x2ad198: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AD198u;
    {
        const bool branch_taken_0x2ad198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD198u;
        // 0x2ad19c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad198) {
            ctx->pc = 0x2AD1ACu;
            goto label_2ad1ac;
        }
    }
    ctx->pc = 0x2AD1A0u;
    // 0x2ad1a0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2ad1a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad1a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2ad1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2ad1a8: 0xac222f30  sw          $v0, 0x2F30($at)
    ctx->pc = 0x2ad1a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F30u, _value); } while (0);
label_2ad1ac:
    // 0x2ad1ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ad1acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad1b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad1b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad1b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD1B8u;
        // 0x2ad1bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD1C0u;
}
