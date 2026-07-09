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

// Function: sub_0049F390
// Address: 0x49f390 - 0x49f498
void sub_0049F390_0x49f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049F390_0x49f390");
#endif

    switch (ctx->pc) {
        case 0x49f3ccu: goto label_49f3cc;
        case 0x49f40cu: goto label_49f40c;
        default: break;
    }

    ctx->pc = 0x49f390u;

    // 0x49f390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49f394: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x49f394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x49f398: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x49f398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49f39c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49f39cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f3a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x49f3a4: 0x12882b  sltu        $s1, $zero, $s2
    ctx->pc = 0x49f3a4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x49f3a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49f3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x49f3ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x49f3acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f3b0: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x49F3B0u;
    {
        const bool branch_taken_0x49f3b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F3B0u;
        // 0x49f3b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f3b0) {
            ctx->pc = 0x49F474u;
            goto label_49f474;
        }
    }
    ctx->pc = 0x49F3B8u;
    // 0x49f3b8: 0x13880a  movz        $s1, $zero, $s3
    ctx->pc = 0x49f3b8u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f3bc: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x49F3BCu;
    {
        const bool branch_taken_0x49f3bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F3BCu;
        // 0x49f3c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f3bc) {
            ctx->pc = 0x49F478u;
            goto label_49f478;
        }
    }
    ctx->pc = 0x49F3C4u;
    // 0x49f3c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x49F3C4u;
    SET_GPR_U32(ctx, 31, 0x49F3CCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x49F3C4u, 0x49F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F3CCu;
label_49f3cc:
    // 0x49f3cc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x49f3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x49f3d0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x49f3d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f3d4: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x49F3D4u;
    {
        const bool branch_taken_0x49f3d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F3D4u;
        // 0x49f3d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f3d4) {
            ctx->pc = 0x49F478u;
            goto label_49f478;
        }
    }
    ctx->pc = 0x49F3DCu;
    // 0x49f3dc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x49f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x49f3e0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x49f3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x49f3e4: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x49f3e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f3e8: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x49F3E8u;
    {
        const bool branch_taken_0x49f3e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F3E8u;
        // 0x49f3ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f3e8) {
            ctx->pc = 0x49F478u;
            goto label_49f478;
        }
    }
    ctx->pc = 0x49F3F0u;
    // 0x49f3f0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x49f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x49f3f4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x49f3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x49f3f8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x49f3f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f3fc: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x49F3FCu;
    {
        const bool branch_taken_0x49f3fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F3FCu;
        // 0x49f400: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f3fc) {
            ctx->pc = 0x49F478u;
            goto label_49f478;
        }
    }
    ctx->pc = 0x49F404u;
    // 0x49f404: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x49F404u;
    SET_GPR_U32(ctx, 31, 0x49F40Cu);
    ctx->pc = 0x49F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F404u;
    // 0x49f408: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x49F404u, 0x49F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F40Cu;
label_49f40c:
    // 0x49f40c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x49f40cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x49f410: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x49f410u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f414: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x49F414u;
    {
        const bool branch_taken_0x49f414 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F414u;
        // 0x49f418: 0x2531026  xor         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f414) {
            ctx->pc = 0x49F474u;
            goto label_49f474;
        }
    }
    ctx->pc = 0x49F41Cu;
    // 0x49f41c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x49f41cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f420: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x49F420u;
    {
        const bool branch_taken_0x49f420 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F420u;
        // 0x49f424: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f420) {
            ctx->pc = 0x49F478u;
            goto label_49f478;
        }
    }
    ctx->pc = 0x49F428u;
    // 0x49f428: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x49f428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x49f42c: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x49f42cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x49f430: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x49f430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x49f434: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x49f434u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x49f438: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x49F438u;
    {
        const bool branch_taken_0x49f438 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F438u;
        // 0x49f43c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f438) {
            ctx->pc = 0x49F478u;
            goto label_49f478;
        }
    }
    ctx->pc = 0x49F440u;
    // 0x49f440: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x49f440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x49f444: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49f444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49f448: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x49f448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x49f44c: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x49f44cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x49f450: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49F450u;
    {
        const bool branch_taken_0x49f450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F450u;
        // 0x49f454: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f450) {
            ctx->pc = 0x49F474u;
            goto label_49f474;
        }
    }
    ctx->pc = 0x49F458u;
    // 0x49f458: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x49f458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x49f45c: 0x2442e470  addiu       $v0, $v0, -0x1B90
    ctx->pc = 0x49f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960240));
    // 0x49f460: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49f460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49f464: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49f464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49f468: 0x800008  jr          $a0
    ctx->pc = 0x49F468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49F470u: goto label_49f470;
            case 0x49F474u: goto label_49f474;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F468u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49F470u;
label_49f470:
    // 0x49f470: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x49f470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49f474:
    // 0x49f474: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49f474u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_49f478:
    // 0x49f478: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49f478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49f47c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49f47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49f480: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x49f480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49f484: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49f484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49f488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49f488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49f48c: 0x3e00008  jr          $ra
    ctx->pc = 0x49F48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F48Cu;
        // 0x49f490: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49F494u;
    // 0x49f494: 0x0  nop
    ctx->pc = 0x49f494u;
    // NOP
}
