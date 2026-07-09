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

// Function: FUN_0025d478
// Address: 0x25d478 - 0x25d5a0
void FUN_0025d478_0x25d478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025d478_0x25d478");
#endif

    switch (ctx->pc) {
        case 0x25d4d4u: goto label_25d4d4;
        case 0x25d4fcu: goto label_25d4fc;
        case 0x25d514u: goto label_25d514;
        case 0x25d530u: goto label_25d530;
        case 0x25d548u: goto label_25d548;
        case 0x25d568u: goto label_25d568;
        case 0x25d578u: goto label_25d578;
        default: break;
    }

    ctx->pc = 0x25d478u;

    // 0x25d478: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x25d478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x25d47c: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x25d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x25d480: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x25d480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x25d484: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x25d484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x25d488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25d488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d48c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x25d48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x25d490: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25d490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d494: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x25d494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x25d498: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25d498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d49c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x25d49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x25d4a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25d4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4a4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x25d4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x25d4a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4ac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25d4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25d4b0: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x25d4b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25d4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25d4b8: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x25d4b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4bc: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x25d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x25d4c0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x25d4c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4c4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x25d4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x25d4c8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x25d4c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25D4CCu;
    SET_GPR_U32(ctx, 31, 0x25D4D4u);
    ctx->pc = 0x25D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D4CCu;
    // 0x25d4d0: 0x2406003d  addiu       $a2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25D4CCu, 0x25D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4D4u;
label_25d4d4:
    // 0x25d4d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25d4d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25d4dc: 0x244250c8  addiu       $v0, $v0, 0x50C8
    ctx->pc = 0x25d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20680));
    // 0x25d4e0: 0x24a57af0  addiu       $a1, $a1, 0x7AF0
    ctx->pc = 0x25d4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31472));
    // 0x25d4e4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x25d4e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x25d4e8: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x25d4e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x25d4ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25d4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25d4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d4f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25D4F4u;
    SET_GPR_U32(ctx, 31, 0x25D4FCu);
    ctx->pc = 0x25D4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D4F4u;
    // 0x25d4f8: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25D4F4u, 0x25D4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D4FCu;
label_25d4fc:
    // 0x25d4fc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25d4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25d500: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x25d500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25d504: 0x24a57b20  addiu       $a1, $a1, 0x7B20
    ctx->pc = 0x25d504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31520));
    // 0x25d508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25d508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d50c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25D50Cu;
    SET_GPR_U32(ctx, 31, 0x25D514u);
    ctx->pc = 0x25D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D50Cu;
    // 0x25d510: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25D50Cu, 0x25D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D514u;
label_25d514:
    // 0x25d514: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x25d514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x25d518: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x25D518u;
    {
        const bool branch_taken_0x25d518 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x25D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D518u;
        // 0x25d51c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d518) {
            ctx->pc = 0x25D538u;
            goto label_25d538;
        }
    }
    ctx->pc = 0x25D520u;
    // 0x25d520: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25d520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25d524: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25d524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d528: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25D528u;
    SET_GPR_U32(ctx, 31, 0x25D530u);
    ctx->pc = 0x25D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D528u;
    // 0x25d52c: 0x24c6c180  addiu       $a2, $a2, -0x3E80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25D528u, 0x25D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D530u;
label_25d530:
    // 0x25d530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25D530u;
    {
        const bool branch_taken_0x25d530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D530u;
        // 0x25d534: 0x8fa70044  lw          $a3, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d530) {
            ctx->pc = 0x25D54Cu;
            goto label_25d54c;
        }
    }
    ctx->pc = 0x25D538u;
label_25d538:
    // 0x25d538: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25d538u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25d53c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25d53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d540: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25D540u;
    SET_GPR_U32(ctx, 31, 0x25D548u);
    ctx->pc = 0x25D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D540u;
    // 0x25d544: 0x24c6c188  addiu       $a2, $a2, -0x3E78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25D540u, 0x25D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D548u;
label_25d548:
    // 0x25d548: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x25d548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25d54c:
    // 0x25d54c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25d54cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25d550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25d550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d554: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25d554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d558: 0x4e20001  bltzl       $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x25D558u;
    {
        const bool branch_taken_0x25d558 = (GPR_S32(ctx, 7) < 0);
        if (branch_taken_0x25d558) {
            ctx->pc = 0x25D55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D558u;
            // 0x25d55c: 0x73823  negu        $a3, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25D560u;
            goto label_25d560;
        }
    }
    ctx->pc = 0x25D560u;
label_25d560:
    // 0x25d560: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25D560u;
    SET_GPR_U32(ctx, 31, 0x25D568u);
    ctx->pc = 0x25D564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D560u;
    // 0x25d564: 0x24c6c190  addiu       $a2, $a2, -0x3E70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25D560u, 0x25D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D568u;
label_25d568:
    // 0x25d568: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x25d568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d56c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25d56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d570: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25D570u;
    SET_GPR_U32(ctx, 31, 0x25D578u);
    ctx->pc = 0x25D574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D570u;
    // 0x25d574: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25D570u, 0x25D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D578u;
label_25d578:
    // 0x25d578: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x25d578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25d57c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x25d57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x25d580: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x25d580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x25d584: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x25d584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25d588: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x25d588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25d58c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x25d58cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25d590: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25d590u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25d594: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25d594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25d598: 0x3e00008  jr          $ra
    ctx->pc = 0x25D598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D598u;
        // 0x25d59c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D5A0u;
}
