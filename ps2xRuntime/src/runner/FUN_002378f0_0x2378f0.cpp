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

// Function: FUN_002378f0
// Address: 0x2378f0 - 0x237990
void FUN_002378f0_0x2378f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002378f0_0x2378f0");
#endif

    switch (ctx->pc) {
        case 0x237920u: goto label_237920;
        case 0x237938u: goto label_237938;
        case 0x23795cu: goto label_23795c;
        case 0x23796cu: goto label_23796c;
        default: break;
    }

    ctx->pc = 0x2378f0u;

    // 0x2378f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2378f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2378f4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2378f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2378f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2378f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2378fc: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2378fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x237900: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x237900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x237904: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x237904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x237908: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x237908u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23790c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23790cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237910: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x237910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x237914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237918: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x237918u;
    SET_GPR_U32(ctx, 31, 0x237920u);
    ctx->pc = 0x23791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237918u;
    // 0x23791c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x237918u, 0x237920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237920u;
label_237920:
    // 0x237920: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x237920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237924: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x237924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x237928: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x237928u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23792c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x23792cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x237930: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x237930u;
    SET_GPR_U32(ctx, 31, 0x237938u);
    ctx->pc = 0x237934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237930u;
    // 0x237934: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x237930u, 0x237938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237938u;
label_237938:
    // 0x237938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x237938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23793c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23793cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x237940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x237940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x237944: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x237944u;
    {
        const bool branch_taken_0x237944 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x237948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237944u;
        // 0x237948: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237944) {
            ctx->pc = 0x237970u;
            goto label_237970;
        }
    }
    ctx->pc = 0x23794Cu;
    // 0x23794c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23794Cu;
    {
        const bool branch_taken_0x23794c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x237950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23794Cu;
        // 0x237950: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23794c) {
            ctx->pc = 0x237970u;
            goto label_237970;
        }
    }
    ctx->pc = 0x237954u;
    // 0x237954: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x237954u;
    SET_GPR_U32(ctx, 31, 0x23795Cu);
    ctx->pc = 0x237958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237954u;
    // 0x237958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x237954u, 0x23795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23795Cu;
label_23795c:
    // 0x23795c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23795cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237960: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237964: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x237964u;
    SET_GPR_U32(ctx, 31, 0x23796Cu);
    ctx->pc = 0x237968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237964u;
    // 0x237968: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x237964u, 0x23796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23796Cu;
label_23796c:
    // 0x23796c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x23796cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_237970:
    // 0x237970: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x237970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237974: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x237974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237978: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x237978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23797c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23797cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237980: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x237980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237988: 0x3e00008  jr          $ra
    ctx->pc = 0x237988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237988u;
        // 0x23798c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237990u;
}
