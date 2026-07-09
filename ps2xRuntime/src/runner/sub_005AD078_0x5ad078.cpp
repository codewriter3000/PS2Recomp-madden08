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

// Function: sub_005AD078
// Address: 0x5ad078 - 0x5ad178
void sub_005AD078_0x5ad078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AD078_0x5ad078");
#endif

    switch (ctx->pc) {
        case 0x5ad094u: goto label_5ad094;
        case 0x5ad0a8u: goto label_5ad0a8;
        case 0x5ad0b8u: goto label_5ad0b8;
        case 0x5ad158u: goto label_5ad158;
        default: break;
    }

    ctx->pc = 0x5ad078u;

    // 0x5ad078: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5ad078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5ad07c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5ad07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5ad080: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5ad080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5ad084: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x5ad084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x5ad088: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5ad088u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5ad08c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5AD08Cu;
    SET_GPR_U32(ctx, 31, 0x5AD094u);
    ctx->pc = 0x5AD090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD08Cu;
    // 0x5ad090: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5AD08Cu, 0x5AD094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD094u;
label_5ad094:
    // 0x5ad094: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ad094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ad098: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AD098u;
    {
        const bool branch_taken_0x5ad098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD098u;
        // 0x5ad09c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad098) {
            ctx->pc = 0x5AD0B0u;
            goto label_5ad0b0;
        }
    }
    ctx->pc = 0x5AD0A0u;
    // 0x5ad0a0: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x5AD0A0u;
    SET_GPR_U32(ctx, 31, 0x5AD0A8u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x5AD0A0u, 0x5AD0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD0A8u;
label_5ad0a8:
    // 0x5ad0a8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5AD0A8u;
    {
        const bool branch_taken_0x5ad0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD0A8u;
        // 0x5ad0ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad0a8) {
            ctx->pc = 0x5AD15Cu;
            goto label_5ad15c;
        }
    }
    ctx->pc = 0x5AD0B0u;
label_5ad0b0:
    // 0x5ad0b0: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5AD0B0u;
    SET_GPR_U32(ctx, 31, 0x5AD0B8u);
    ctx->pc = 0x5AD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD0B0u;
    // 0x5ad0b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5AD0B0u, 0x5AD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD0B8u;
label_5ad0b8:
    // 0x5ad0b8: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x5ad0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x5ad0bc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x5ad0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ad0c0: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x5ad0c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x5ad0c4: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x5ad0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x5ad0c8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x5ad0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x5ad0cc: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x5ad0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5ad0d0: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x5ad0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x5ad0d4: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x5ad0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x5ad0d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5ad0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5ad0dc: 0x34634755  ori         $v1, $v1, 0x4755
    ctx->pc = 0x5ad0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18261);
    // 0x5ad0e0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5ad0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5ad0e4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x5ad0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5ad0e8: 0xace80004  sw          $t0, 0x4($a3)
    ctx->pc = 0x5ad0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 8));
    // 0x5ad0ec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5ad0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5ad0f0: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x5ad0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x5ad0f4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x5ad0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ad0f8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x5ad0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x5ad0fc: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x5ad0fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x5ad100: 0xacd00004  sw          $s0, 0x4($a2)
    ctx->pc = 0x5ad100u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
    // 0x5ad104: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5ad104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ad108: 0xacd00008  sw          $s0, 0x8($a2)
    ctx->pc = 0x5ad108u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 16));
    // 0x5ad10c: 0x34059aa8  ori         $a1, $zero, 0x9AA8
    ctx->pc = 0x5ad10cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39592);
    // 0x5ad110: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x5ad110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x5ad114: 0x34a5a8a6  ori         $a1, $a1, 0xA8A6
    ctx->pc = 0x5ad114u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43174);
    // 0x5ad118: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x5ad118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x5ad11c: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x5ad11cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x5ad120: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x5ad120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x5ad124: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x5ad124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x5ad128: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5ad128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5ad12c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x5ad12cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ad130: 0xace40020  sw          $a0, 0x20($a3)
    ctx->pc = 0x5ad130u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 4));
    // 0x5ad134: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x5ad134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad138: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x5ad138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x5ad13c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ad13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad140: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5ad140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5ad144: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5ad144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad148: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x5ad148u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x5ad14c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x5ad14cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ad150: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5AD150u;
    SET_GPR_U32(ctx, 31, 0x5AD158u);
    ctx->pc = 0x5AD154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD150u;
    // 0x5ad154: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5AD150u, 0x5AD158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD158u;
label_5ad158:
    // 0x5ad158: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x5ad158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_5ad15c:
    // 0x5ad15c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5ad15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad160: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5ad160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ad164: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5ad164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ad168: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x5ad168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ad16c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD16Cu;
        // 0x5ad170: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD174u;
    // 0x5ad174: 0x0  nop
    ctx->pc = 0x5ad174u;
    // NOP
}
