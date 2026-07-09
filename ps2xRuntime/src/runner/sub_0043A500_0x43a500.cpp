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

// Function: sub_0043A500
// Address: 0x43a500 - 0x43a670
void sub_0043A500_0x43a500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A500_0x43a500");
#endif

    switch (ctx->pc) {
        case 0x43a558u: goto label_43a558;
        case 0x43a568u: goto label_43a568;
        case 0x43a570u: goto label_43a570;
        case 0x43a580u: goto label_43a580;
        case 0x43a5a4u: goto label_43a5a4;
        case 0x43a5c4u: goto label_43a5c4;
        case 0x43a618u: goto label_43a618;
        case 0x43a628u: goto label_43a628;
        case 0x43a638u: goto label_43a638;
        case 0x43a640u: goto label_43a640;
        default: break;
    }

    ctx->pc = 0x43a500u;

    // 0x43a500: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x43a500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x43a504: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x43a504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x43a508: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x43a508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x43a50c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x43a50cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x43a510: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x43a510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x43a514: 0x2610e4d0  addiu       $s0, $s0, -0x1B30
    ctx->pc = 0x43a514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960336));
    // 0x43a518: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x43a518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x43a51c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43a51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a520: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x43a520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x43a524: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x43a524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a528: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x43a528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x43a52c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x43a52cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a530: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x43a530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a534: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x43a534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x43a538: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x43a538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x43a53c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x43a53cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a540: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x43a540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x43a544: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43a544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a548: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x43a548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x43a54c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43a54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a550: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A550u;
    SET_GPR_U32(ctx, 31, 0x43A558u);
    ctx->pc = 0x43A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A550u;
    // 0x43a554: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A550u, 0x43A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A558u;
label_43a558:
    // 0x43a558: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43a558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a55c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43a55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a560: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A560u;
    SET_GPR_U32(ctx, 31, 0x43A568u);
    ctx->pc = 0x43A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A560u;
    // 0x43a564: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A560u, 0x43A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A568u;
label_43a568:
    // 0x43a568: 0xc104380  jal         func_410E00
    ctx->pc = 0x43A568u;
    SET_GPR_U32(ctx, 31, 0x43A570u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x43A568u, 0x43A570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A570u;
label_43a570:
    // 0x43a570: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x43A570u;
    {
        const bool branch_taken_0x43a570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A570u;
        // 0x43a574: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a570) {
            ctx->pc = 0x43A5ACu;
            goto label_43a5ac;
        }
    }
    ctx->pc = 0x43A578u;
    // 0x43a578: 0xc104126  jal         func_410498
    ctx->pc = 0x43A578u;
    SET_GPR_U32(ctx, 31, 0x43A580u);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x43A578u, 0x43A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A580u;
label_43a580:
    // 0x43a580: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x43a580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43a584: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x43A584u;
    {
        const bool branch_taken_0x43a584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x43A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A584u;
        // 0x43a588: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a584) {
            ctx->pc = 0x43A5ACu;
            goto label_43a5ac;
        }
    }
    ctx->pc = 0x43A58Cu;
    // 0x43a58c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43a590: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x43a590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x43a594: 0x24a5c3e0  addiu       $a1, $a1, -0x3C20
    ctx->pc = 0x43a594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951904));
    // 0x43a598: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43a598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a59c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43A59Cu;
    SET_GPR_U32(ctx, 31, 0x43A5A4u);
    ctx->pc = 0x43A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A59Cu;
    // 0x43a5a0: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43A59Cu, 0x43A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A5A4u;
label_43a5a4:
    // 0x43a5a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x43A5A4u;
    {
        const bool branch_taken_0x43a5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A5A4u;
        // 0x43a5a8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a5a4) {
            ctx->pc = 0x43A5C8u;
            goto label_43a5c8;
        }
    }
    ctx->pc = 0x43A5ACu;
label_43a5ac:
    // 0x43a5ac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x43a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x43a5b0: 0x24a5c448  addiu       $a1, $a1, -0x3BB8
    ctx->pc = 0x43a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952008));
    // 0x43a5b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43a5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a5b8: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x43a5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x43a5bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43A5BCu;
    SET_GPR_U32(ctx, 31, 0x43A5C4u);
    ctx->pc = 0x43A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A5BCu;
    // 0x43a5c0: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43A5BCu, 0x43A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A5C4u;
label_43a5c4:
    // 0x43a5c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x43a5c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_43a5c8:
    // 0x43a5c8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A5C8u;
    {
        const bool branch_taken_0x43a5c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A5C8u;
        // 0x43a5cc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a5c8) {
            ctx->pc = 0x43A5E8u;
            goto label_43a5e8;
        }
    }
    ctx->pc = 0x43A5D0u;
    // 0x43a5d0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43A5D0u;
    {
        const bool branch_taken_0x43a5d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A5D0u;
        // 0x43a5d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a5d0) {
            ctx->pc = 0x43A5E8u;
            goto label_43a5e8;
        }
    }
    ctx->pc = 0x43A5D8u;
    // 0x43a5d8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43A5D8u;
    {
        const bool branch_taken_0x43a5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A5D8u;
        // 0x43a5dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a5d8) {
            ctx->pc = 0x43A5E8u;
            goto label_43a5e8;
        }
    }
    ctx->pc = 0x43A5E0u;
    // 0x43a5e0: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x43A5E0u;
    {
        const bool branch_taken_0x43a5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x43A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A5E0u;
        // 0x43a5e4: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a5e0) {
            ctx->pc = 0x43A644u;
            goto label_43a644;
        }
    }
    ctx->pc = 0x43A5E8u;
label_43a5e8:
    // 0x43a5e8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x43a5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x43a5ec: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x43a5ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x43a5f0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43a5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43a5f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43a5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a5f8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x43a5f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a5fc: 0xa7b40004  sh          $s4, 0x4($sp)
    ctx->pc = 0x43a5fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 20));
    // 0x43a600: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x43a600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a604: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x43a604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x43a608: 0x27a90064  addiu       $t1, $sp, 0x64
    ctx->pc = 0x43a608u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x43a60c: 0x24a5c4c0  addiu       $a1, $a1, -0x3B40
    ctx->pc = 0x43a60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952128));
    // 0x43a610: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43A610u;
    SET_GPR_U32(ctx, 31, 0x43A618u);
    ctx->pc = 0x43A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A610u;
    // 0x43a614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43A610u, 0x43A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A618u;
label_43a618:
    // 0x43a618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43a618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a61c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43a61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a620: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A620u;
    SET_GPR_U32(ctx, 31, 0x43A628u);
    ctx->pc = 0x43A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A620u;
    // 0x43a624: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A620u, 0x43A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A628u;
label_43a628:
    // 0x43a628: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x43a628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a62c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43a62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a630: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A630u;
    SET_GPR_U32(ctx, 31, 0x43A638u);
    ctx->pc = 0x43A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A630u;
    // 0x43a634: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A630u, 0x43A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A638u;
label_43a638:
    // 0x43a638: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x43A638u;
    SET_GPR_U32(ctx, 31, 0x43A640u);
    ctx->pc = 0x43A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A638u;
    // 0x43a63c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x43A638u, 0x43A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A640u;
label_43a640:
    // 0x43a640: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x43a640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_43a644:
    // 0x43a644: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x43a644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x43a648: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x43a648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x43a64c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x43a64cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x43a650: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x43a650u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x43a654: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x43a654u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x43a658: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x43a658u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x43a65c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x43a65cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43a660: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x43a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43a664: 0x3e00008  jr          $ra
    ctx->pc = 0x43A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A664u;
        // 0x43a668: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A66Cu;
    // 0x43a66c: 0x0  nop
    ctx->pc = 0x43a66cu;
    // NOP
}
