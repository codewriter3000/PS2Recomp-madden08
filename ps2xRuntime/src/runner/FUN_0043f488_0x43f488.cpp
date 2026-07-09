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

// Function: FUN_0043f488
// Address: 0x43f488 - 0x43f580
void FUN_0043f488_0x43f488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043f488_0x43f488");
#endif

    switch (ctx->pc) {
        case 0x43f4ccu: goto label_43f4cc;
        case 0x43f4fcu: goto label_43f4fc;
        case 0x43f524u: goto label_43f524;
        case 0x43f538u: goto label_43f538;
        case 0x43f54cu: goto label_43f54c;
        case 0x43f560u: goto label_43f560;
        default: break;
    }

    ctx->pc = 0x43f488u;

    // 0x43f488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43f488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43f48c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43f48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43f490: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43f490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43f494: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43f494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43f498: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43f498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43f49c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43f49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f4a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43f4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43f4a4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43F4A4u;
    {
        const bool branch_taken_0x43f4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F4A4u;
        // 0x43f4a8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f4a4) {
            ctx->pc = 0x43F4C4u;
            goto label_43f4c4;
        }
    }
    ctx->pc = 0x43F4ACu;
    // 0x43f4ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43f4b0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43f4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43f4b4: 0x10820027  beq         $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x43F4B4u;
    {
        const bool branch_taken_0x43f4b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F4B4u;
        // 0x43f4b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f4b4) {
            ctx->pc = 0x43F554u;
            goto label_43f554;
        }
    }
    ctx->pc = 0x43F4BCu;
    // 0x43f4bc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x43F4BCu;
    {
        const bool branch_taken_0x43f4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F4BCu;
        // 0x43f4c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f4bc) {
            ctx->pc = 0x43F570u;
            goto label_43f570;
        }
    }
    ctx->pc = 0x43F4C4u;
label_43f4c4:
    // 0x43f4c4: 0xc10e554  jal         func_439550
    ctx->pc = 0x43F4C4u;
    SET_GPR_U32(ctx, 31, 0x43F4CCu);
    ctx->pc = 0x43F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F4C4u;
    // 0x43f4c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439550u, 0x43F4C4u, 0x43F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F4CCu;
label_43f4cc:
    // 0x43f4cc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x43f4ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f4d0: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x43F4D0u;
    {
        const bool branch_taken_0x43f4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F4D0u;
        // 0x43f4d4: 0x8f830e10  lw          $v1, 0xE10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f4d0) {
            ctx->pc = 0x43F530u;
            goto label_43f530;
        }
    }
    ctx->pc = 0x43F4D8u;
    // 0x43f4d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43f4dc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x43f4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43f4e0: 0x2442a070  addiu       $v0, $v0, -0x5F90
    ctx->pc = 0x43f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942832));
    // 0x43f4e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43f4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43f4e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43f4ec: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x43f4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x43f4f0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x43f4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43f4f4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43F4F4u;
    SET_GPR_U32(ctx, 31, 0x43F4FCu);
    ctx->pc = 0x43F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F4F4u;
    // 0x43f4f8: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43F4F4u, 0x43F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F4FCu;
label_43f4fc:
    // 0x43f4fc: 0x8f830e14  lw          $v1, 0xE14($gp)
    ctx->pc = 0x43f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f500: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43f500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43f504: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x43f504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43f508: 0x2442a060  addiu       $v0, $v0, -0x5FA0
    ctx->pc = 0x43f508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942816));
    // 0x43f50c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43f510: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43f510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43f514: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x43f514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x43f518: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x43f518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43f51c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43F51Cu;
    SET_GPR_U32(ctx, 31, 0x43F524u);
    ctx->pc = 0x43F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F51Cu;
    // 0x43f520: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43F51Cu, 0x43F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F524u;
label_43f524:
    // 0x43f524: 0x8f830e10  lw          $v1, 0xE10($gp)
    ctx->pc = 0x43f524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f528: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x43F528u;
    {
        const bool branch_taken_0x43f528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F528u;
        // 0x43f52c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f528) {
            ctx->pc = 0x43F568u;
            goto label_43f568;
        }
    }
    ctx->pc = 0x43F530u;
label_43f530:
    // 0x43f530: 0xc10ffd4  jal         func_43FF50
    ctx->pc = 0x43F530u;
    SET_GPR_U32(ctx, 31, 0x43F538u);
    ctx->pc = 0x43FF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FF50u, 0x43F530u, 0x43F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F538u;
label_43f538:
    // 0x43f538: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x43f538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x43f53c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43f53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f540: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x43f540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43f544: 0xc10e570  jal         func_4395C0
    ctx->pc = 0x43F544u;
    SET_GPR_U32(ctx, 31, 0x43F54Cu);
    ctx->pc = 0x43F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F544u;
    // 0x43f548: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395C0u, 0x43F544u, 0x43F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F54Cu;
label_43f54c:
    // 0x43f54c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43F54Cu;
    {
        const bool branch_taken_0x43f54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F54Cu;
        // 0x43f550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f54c) {
            ctx->pc = 0x43F56Cu;
            goto label_43f56c;
        }
    }
    ctx->pc = 0x43F554u;
label_43f554:
    // 0x43f554: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x43f554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43f558: 0xc1050f4  jal         func_4143D0
    ctx->pc = 0x43F558u;
    SET_GPR_U32(ctx, 31, 0x43F560u);
    ctx->pc = 0x43F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F558u;
    // 0x43f55c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x43F558u, 0x43F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F560u;
label_43f560:
    // 0x43f560: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43F560u;
    {
        const bool branch_taken_0x43f560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F560u;
        // 0x43f564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f560) {
            ctx->pc = 0x43F56Cu;
            goto label_43f56c;
        }
    }
    ctx->pc = 0x43F568u;
label_43f568:
    // 0x43f568: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43f568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43f56c:
    // 0x43f56c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43f56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43f570:
    // 0x43f570: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43f570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43f574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43f574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f578: 0x3e00008  jr          $ra
    ctx->pc = 0x43F578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F578u;
        // 0x43f57c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F580u;
}
