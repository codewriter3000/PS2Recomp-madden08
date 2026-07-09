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

// Function: FUN_006d82d0
// Address: 0x6d82d0 - 0x6d83c0
void FUN_006d82d0_0x6d82d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d82d0_0x6d82d0");
#endif

    switch (ctx->pc) {
        case 0x6d8304u: goto label_6d8304;
        case 0x6d831cu: goto label_6d831c;
        case 0x6d833cu: goto label_6d833c;
        case 0x6d8358u: goto label_6d8358;
        case 0x6d8368u: goto label_6d8368;
        case 0x6d8388u: goto label_6d8388;
        case 0x6d83a4u: goto label_6d83a4;
        default: break;
    }

    ctx->pc = 0x6d82d0u;

    // 0x6d82d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d82d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d82d4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d82d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d82d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d82dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d82dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d82e0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6d82e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6d82e4: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x6d82e4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d82e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d82e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d82ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d82ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d82f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d82f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d82f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d82f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d82f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d82fc: 0xc1b690c  jal         func_6DA430
    ctx->pc = 0x6D82FCu;
    SET_GPR_U32(ctx, 31, 0x6D8304u);
    ctx->pc = 0x6D8300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D82FCu;
    // 0x6d8300: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA430u, 0x6D82FCu, 0x6D8304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8304u;
label_6d8304:
    // 0x6d8304: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x6d8304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x6d8308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d8308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d830c: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x6d830cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d8310: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d8310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8314: 0xc1b68d4  jal         func_6DA350
    ctx->pc = 0x6D8314u;
    SET_GPR_U32(ctx, 31, 0x6D831Cu);
    ctx->pc = 0x6D8318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8314u;
    // 0x6d8318: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA350u, 0x6D8314u, 0x6D831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D831Cu;
label_6d831c:
    // 0x6d831c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6D831Cu;
    {
        const bool branch_taken_0x6d831c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D831Cu;
        // 0x6d8320: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d831c) {
            ctx->pc = 0x6D8370u;
            goto label_6d8370;
        }
    }
    ctx->pc = 0x6D8324u;
    // 0x6d8324: 0x3c066e70  lui         $a2, 0x6E70
    ctx->pc = 0x6d8324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28272 << 16));
    // 0x6d8328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d8328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d832c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d832cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d8330: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d8330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6d8334: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D8334u;
    SET_GPR_U32(ctx, 31, 0x6D833Cu);
    ctx->pc = 0x6D8338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8334u;
    // 0x6d8338: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D8334u, 0x6D833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D833Cu;
label_6d833c:
    // 0x6d833c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d833cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d8340: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6d8340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6d8344: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d8344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d8348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d834c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d834cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d8350: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D8350u;
    SET_GPR_U32(ctx, 31, 0x6D8358u);
    ctx->pc = 0x6D8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8350u;
    // 0x6d8354: 0x34c64442  ori         $a2, $a2, 0x4442 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D8350u, 0x6D8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8358u;
label_6d8358:
    // 0x6d8358: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x6D8358u;
    {
        const bool branch_taken_0x6d8358 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8358u;
        // 0x6d835c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8358) {
            ctx->pc = 0x6D83A8u;
            goto label_6d83a8;
        }
    }
    ctx->pc = 0x6D8360u;
    // 0x6d8360: 0xc1b5c60  jal         func_6D7180
    ctx->pc = 0x6D8360u;
    SET_GPR_U32(ctx, 31, 0x6D8368u);
    ctx->pc = 0x6D8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8360u;
    // 0x6d8364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7180u, 0x6D8360u, 0x6D8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8368u;
label_6d8368:
    // 0x6d8368: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6D8368u;
    {
        const bool branch_taken_0x6d8368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8368u;
        // 0x6d836c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8368) {
            ctx->pc = 0x6D83A8u;
            goto label_6d83a8;
        }
    }
    ctx->pc = 0x6D8370u;
label_6d8370:
    // 0x6d8370: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6d8370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6d8374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d8374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8378: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d8378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d837c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x6d837cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x6d8380: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D8380u;
    SET_GPR_U32(ctx, 31, 0x6D8388u);
    ctx->pc = 0x6D8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8380u;
    // 0x6d8384: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D8380u, 0x6D8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8388u;
label_6d8388:
    // 0x6d8388: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d8388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d838c: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6d838cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6d8390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d8390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8394: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d8394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8398: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d8398u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d839c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6D839Cu;
    SET_GPR_U32(ctx, 31, 0x6D83A4u);
    ctx->pc = 0x6D83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D839Cu;
    // 0x6d83a0: 0x34c64455  ori         $a2, $a2, 0x4455 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6D839Cu, 0x6D83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D83A4u;
label_6d83a4:
    // 0x6d83a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d83a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6d83a8:
    // 0x6d83a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d83a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d83ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d83acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d83b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d83b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d83b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d83b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d83b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D83B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D83B8u;
        // 0x6d83bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D83B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D83C0u;
}
