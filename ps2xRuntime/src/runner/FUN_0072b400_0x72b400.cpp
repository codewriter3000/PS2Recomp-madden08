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

// Function: FUN_0072b400
// Address: 0x72b400 - 0x72b600
void FUN_0072b400_0x72b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072b400_0x72b400");
#endif

    switch (ctx->pc) {
        case 0x72b420u: goto label_72b420;
        case 0x72b428u: goto label_72b428;
        default: break;
    }

    ctx->pc = 0x72b400u;

    // 0x72b400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72b404: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72b404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72b408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x72b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x72b40c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72b40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72b410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72b414: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72b414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72b418: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x72B418u;
    SET_GPR_U32(ctx, 31, 0x72B420u);
    ctx->pc = 0x72B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B418u;
    // 0x72b41c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x72B418u, 0x72B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B420u;
label_72b420:
    // 0x72b420: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x72B420u;
    SET_GPR_U32(ctx, 31, 0x72B428u);
    ctx->pc = 0x72B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B420u;
    // 0x72b424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x72B420u, 0x72B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B428u;
label_72b428:
    // 0x72b428: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72b428u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b42c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x72b42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x72b430: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x72B430u;
    {
        const bool branch_taken_0x72b430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B430u;
        // 0x72b434: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b430) {
            ctx->pc = 0x72B564u;
            goto label_72b564;
        }
    }
    ctx->pc = 0x72B438u;
    // 0x72b438: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72b438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72b43c: 0x24428d40  addiu       $v0, $v0, -0x72C0
    ctx->pc = 0x72b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937920));
    // 0x72b440: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72b440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72b444: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72b444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72b448: 0x800008  jr          $a0
    ctx->pc = 0x72B448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72B450u: goto label_72b450;
            case 0x72B49Cu: goto label_72b49c;
            case 0x72B514u: goto label_72b514;
            case 0x72B558u: goto label_72b558;
            case 0x72B564u: goto label_72b564;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B448u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72B450u;
label_72b450:
    // 0x72b450: 0x2e22003c  sltiu       $v0, $s1, 0x3C
    ctx->pc = 0x72b450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x72b454: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B454u;
    {
        const bool branch_taken_0x72b454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B454u;
        // 0x72b458: 0x2e220078  sltiu       $v0, $s1, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b454) {
            ctx->pc = 0x72B46Cu;
            goto label_72b46c;
        }
    }
    ctx->pc = 0x72B45Cu;
    // 0x72b45c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b460: 0x34420801  ori         $v0, $v0, 0x801
    ctx->pc = 0x72b460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2049);
    // 0x72b464: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b468: 0x2e220078  sltiu       $v0, $s1, 0x78
    ctx->pc = 0x72b468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
label_72b46c:
    // 0x72b46c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B46Cu;
    {
        const bool branch_taken_0x72b46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B46Cu;
        // 0x72b470: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b46c) {
            ctx->pc = 0x72B484u;
            goto label_72b484;
        }
    }
    ctx->pc = 0x72B474u;
    // 0x72b474: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b478: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x72b478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x72b47c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b480: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x72b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_72b484:
    // 0x72b484: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72b484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72b488: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x72B488u;
    {
        const bool branch_taken_0x72b488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72b488) {
            ctx->pc = 0x72B48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B488u;
            // 0x72b48c: 0x2622ffc3  addiu       $v0, $s1, -0x3D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967235));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B568u;
            goto label_72b568;
        }
    }
    ctx->pc = 0x72B490u;
    // 0x72b490: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b494: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x72B494u;
    {
        const bool branch_taken_0x72b494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B494u;
        // 0x72b498: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b494) {
            ctx->pc = 0x72B560u;
            goto label_72b560;
        }
    }
    ctx->pc = 0x72B49Cu;
label_72b49c:
    // 0x72b49c: 0x2e22003c  sltiu       $v0, $s1, 0x3C
    ctx->pc = 0x72b49cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x72b4a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B4A0u;
    {
        const bool branch_taken_0x72b4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B4A0u;
        // 0x72b4a4: 0x2e220078  sltiu       $v0, $s1, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b4a0) {
            ctx->pc = 0x72B4B8u;
            goto label_72b4b8;
        }
    }
    ctx->pc = 0x72B4A8u;
    // 0x72b4a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b4ac: 0x34420808  ori         $v0, $v0, 0x808
    ctx->pc = 0x72b4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2056);
    // 0x72b4b0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b4b4: 0x2e220078  sltiu       $v0, $s1, 0x78
    ctx->pc = 0x72b4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
label_72b4b8:
    // 0x72b4b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72B4B8u;
    {
        const bool branch_taken_0x72b4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B4B8u;
        // 0x72b4bc: 0x2622ffc4  addiu       $v0, $s1, -0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b4b8) {
            ctx->pc = 0x72B4DCu;
            goto label_72b4dc;
        }
    }
    ctx->pc = 0x72B4C0u;
    // 0x72b4c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x72b4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b4c4: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x72b4c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x72b4c8: 0x34830200  ori         $v1, $a0, 0x200
    ctx->pc = 0x72b4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)512);
    // 0x72b4cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72B4CCu;
    {
        const bool branch_taken_0x72b4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B4CCu;
        // 0x72b4d0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b4cc) {
            ctx->pc = 0x72B4E8u;
            goto label_72b4e8;
        }
    }
    ctx->pc = 0x72B4D4u;
    // 0x72b4d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72B4D4u;
    {
        const bool branch_taken_0x72b4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B4D4u;
        // 0x72b4d8: 0x34828200  ori         $v0, $a0, 0x8200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b4d4) {
            ctx->pc = 0x72B4E4u;
            goto label_72b4e4;
        }
    }
    ctx->pc = 0x72B4DCu;
label_72b4dc:
    // 0x72b4dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b4e0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x72b4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_72b4e4:
    // 0x72b4e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b4e8:
    // 0x72b4e8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x72b4e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x72b4ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72B4ECu;
    {
        const bool branch_taken_0x72b4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B4ECu;
        // 0x72b4f0: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b4ec) {
            ctx->pc = 0x72B4F8u;
            goto label_72b4f8;
        }
    }
    ctx->pc = 0x72B4F4u;
    // 0x72b4f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b4f8:
    // 0x72b4f8: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x72b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x72b4fc: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72b4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72b500: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x72B500u;
    {
        const bool branch_taken_0x72b500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72b500) {
            ctx->pc = 0x72B504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B500u;
            // 0x72b504: 0x2622ffc3  addiu       $v0, $s1, -0x3D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967235));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B568u;
            goto label_72b568;
        }
    }
    ctx->pc = 0x72B508u;
    // 0x72b508: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b50c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x72B50Cu;
    {
        const bool branch_taken_0x72b50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B50Cu;
        // 0x72b510: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b50c) {
            ctx->pc = 0x72B560u;
            goto label_72b560;
        }
    }
    ctx->pc = 0x72B514u;
label_72b514:
    // 0x72b514: 0x2e22003c  sltiu       $v0, $s1, 0x3C
    ctx->pc = 0x72b514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x72b518: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B518u;
    {
        const bool branch_taken_0x72b518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B518u;
        // 0x72b51c: 0x2e220078  sltiu       $v0, $s1, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b518) {
            ctx->pc = 0x72B530u;
            goto label_72b530;
        }
    }
    ctx->pc = 0x72B520u;
    // 0x72b520: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b524: 0x34420808  ori         $v0, $v0, 0x808
    ctx->pc = 0x72b524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2056);
    // 0x72b528: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b52c: 0x2e220078  sltiu       $v0, $s1, 0x78
    ctx->pc = 0x72b52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
label_72b530:
    // 0x72b530: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B530u;
    {
        const bool branch_taken_0x72b530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B530u;
        // 0x72b534: 0x2e220002  sltiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b530) {
            ctx->pc = 0x72B548u;
            goto label_72b548;
        }
    }
    ctx->pc = 0x72B538u;
    // 0x72b538: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b53c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x72b53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x72b540: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b544: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x72b544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_72b548:
    // 0x72b548: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72B548u;
    {
        const bool branch_taken_0x72b548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B548u;
        // 0x72b54c: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b548) {
            ctx->pc = 0x72B564u;
            goto label_72b564;
        }
    }
    ctx->pc = 0x72B550u;
    // 0x72b550: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72B550u;
    {
        const bool branch_taken_0x72b550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B550u;
        // 0x72b554: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b550) {
            ctx->pc = 0x72B564u;
            goto label_72b564;
        }
    }
    ctx->pc = 0x72B558u;
label_72b558:
    // 0x72b558: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b55c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x72b55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_72b560:
    // 0x72b560: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b564:
    // 0x72b564: 0x2622ffc3  addiu       $v0, $s1, -0x3D
    ctx->pc = 0x72b564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967235));
label_72b568:
    // 0x72b568: 0x2c42003b  sltiu       $v0, $v0, 0x3B
    ctx->pc = 0x72b568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x72b56c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B56Cu;
    {
        const bool branch_taken_0x72b56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B56Cu;
        // 0x72b570: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b56c) {
            ctx->pc = 0x72B584u;
            goto label_72b584;
        }
    }
    ctx->pc = 0x72B574u;
    // 0x72b574: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b578: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x72b578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x72b57c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b57cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b580: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x72b580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_72b584:
    // 0x72b584: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B584u;
    {
        const bool branch_taken_0x72b584 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x72B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B584u;
        // 0x72b588: 0x240200b4  addiu       $v0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b584) {
            ctx->pc = 0x72B59Cu;
            goto label_72b59c;
        }
    }
    ctx->pc = 0x72B58Cu;
    // 0x72b58c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b590: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x72b590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x72b594: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b598: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x72b598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_72b59c:
    // 0x72b59c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B59Cu;
    {
        const bool branch_taken_0x72b59c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x72B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B59Cu;
        // 0x72b5a0: 0x2622ff87  addiu       $v0, $s1, -0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b59c) {
            ctx->pc = 0x72B5B4u;
            goto label_72b5b4;
        }
    }
    ctx->pc = 0x72B5A4u;
    // 0x72b5a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b5a8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x72b5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x72b5ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b5b0: 0x2622ff87  addiu       $v0, $s1, -0x79
    ctx->pc = 0x72b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967175));
label_72b5b4:
    // 0x72b5b4: 0x2c42001d  sltiu       $v0, $v0, 0x1D
    ctx->pc = 0x72b5b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x72b5b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B5B8u;
    {
        const bool branch_taken_0x72b5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B5B8u;
        // 0x72b5bc: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b5b8) {
            ctx->pc = 0x72B5D0u;
            goto label_72b5d0;
        }
    }
    ctx->pc = 0x72B5C0u;
    // 0x72b5c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b5c4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x72b5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x72b5c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b5cc: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x72b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_72b5d0:
    // 0x72b5d0: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72B5D0u;
    {
        const bool branch_taken_0x72b5d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x72B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B5D0u;
        // 0x72b5d4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b5d0) {
            ctx->pc = 0x72B5E4u;
            goto label_72b5e4;
        }
    }
    ctx->pc = 0x72B5D8u;
    // 0x72b5d8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x72b5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x72b5dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b5e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_72b5e4:
    // 0x72b5e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x72b5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72b5e8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x72b5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x72b5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72b5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72b5f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b5f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72b5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72b5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x72B5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B5F8u;
        // 0x72b5fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B600u;
}
