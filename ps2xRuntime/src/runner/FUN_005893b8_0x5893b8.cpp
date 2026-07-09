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

// Function: FUN_005893b8
// Address: 0x5893b8 - 0x5894c0
void FUN_005893b8_0x5893b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005893b8_0x5893b8");
#endif

    switch (ctx->pc) {
        case 0x5893d0u: goto label_5893d0;
        case 0x5894acu: goto label_5894ac;
        default: break;
    }

    ctx->pc = 0x5893b8u;

    // 0x5893b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5893b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5893bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5893bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5893c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5893c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5893c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5893c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5893c8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5893C8u;
    SET_GPR_U32(ctx, 31, 0x5893D0u);
    ctx->pc = 0x5893CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5893C8u;
    // 0x5893cc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5893C8u, 0x5893D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5893D0u;
label_5893d0:
    // 0x5893d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5893d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5893d4: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x5893D4u;
    {
        const bool branch_taken_0x5893d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5893D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893D4u;
        // 0x5893d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5893d4) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x5893DCu;
    // 0x5893dc: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5893DCu;
    {
        const bool branch_taken_0x5893dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5893E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893DCu;
        // 0x5893e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5893dc) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x5893E4u;
    // 0x5893e4: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5893E4u;
    {
        const bool branch_taken_0x5893e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5893E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893E4u;
        // 0x5893e8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5893e4) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x5893ECu;
    // 0x5893ec: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5893ECu;
    {
        const bool branch_taken_0x5893ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5893F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893ECu;
        // 0x5893f0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5893ec) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x5893F4u;
    // 0x5893f4: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5893F4u;
    {
        const bool branch_taken_0x5893f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5893F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893F4u;
        // 0x5893f8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5893f4) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x5893FCu;
    // 0x5893fc: 0x10640025  beq         $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5893FCu;
    {
        const bool branch_taken_0x5893fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x589400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5893FCu;
        // 0x589400: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5893fc) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x589404u;
    // 0x589404: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x589404u;
    {
        const bool branch_taken_0x589404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589404u;
        // 0x589408: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589404) {
            ctx->pc = 0x589494u;
            goto label_589494;
        }
    }
    ctx->pc = 0x58940Cu;
    // 0x58940c: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x58940Cu;
    {
        const bool branch_taken_0x58940c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58940Cu;
        // 0x589410: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58940c) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x589414u;
    // 0x589414: 0x10640020  beq         $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x589414u;
    {
        const bool branch_taken_0x589414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x589418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589414u;
        // 0x589418: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589414) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x58941Cu;
    // 0x58941c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x58941Cu;
    {
        const bool branch_taken_0x58941c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58941Cu;
        // 0x589420: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58941c) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x589424u;
    // 0x589424: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x589424u;
    {
        const bool branch_taken_0x589424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589424u;
        // 0x589428: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589424) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x58942Cu;
    // 0x58942c: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x58942Cu;
    {
        const bool branch_taken_0x58942c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58942Cu;
        // 0x589430: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58942c) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x589434u;
    // 0x589434: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x589434u;
    {
        const bool branch_taken_0x589434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589434u;
        // 0x589438: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589434) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x58943Cu;
    // 0x58943c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x58943Cu;
    {
        const bool branch_taken_0x58943c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58943Cu;
        // 0x589440: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58943c) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x589444u;
    // 0x589444: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x589444u;
    {
        const bool branch_taken_0x589444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589444u;
        // 0x589448: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589444) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x58944Cu;
    // 0x58944c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x58944Cu;
    {
        const bool branch_taken_0x58944c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58944Cu;
        // 0x589450: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58944c) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x589454u;
    // 0x589454: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x589454u;
    {
        const bool branch_taken_0x589454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589454u;
        // 0x589458: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589454) {
            ctx->pc = 0x589498u;
            goto label_589498;
        }
    }
    ctx->pc = 0x58945Cu;
    // 0x58945c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x58945cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x589460: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x589460u;
    {
        const bool branch_taken_0x589460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589460u;
        // 0x589464: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589460) {
            ctx->pc = 0x58949Cu;
            goto label_58949c;
        }
    }
    ctx->pc = 0x589468u;
    // 0x589468: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x589468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x58946c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58946Cu;
    {
        const bool branch_taken_0x58946c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58946Cu;
        // 0x589470: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58946c) {
            ctx->pc = 0x58949Cu;
            goto label_58949c;
        }
    }
    ctx->pc = 0x589474u;
    // 0x589474: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x589474u;
    {
        const bool branch_taken_0x589474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589474u;
        // 0x589478: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589474) {
            ctx->pc = 0x58949Cu;
            goto label_58949c;
        }
    }
    ctx->pc = 0x58947Cu;
    // 0x58947c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58947Cu;
    {
        const bool branch_taken_0x58947c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58947Cu;
        // 0x589480: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58947c) {
            ctx->pc = 0x58949Cu;
            goto label_58949c;
        }
    }
    ctx->pc = 0x589484u;
    // 0x589484: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x589484u;
    {
        const bool branch_taken_0x589484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589484u;
        // 0x589488: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589484) {
            ctx->pc = 0x58949Cu;
            goto label_58949c;
        }
    }
    ctx->pc = 0x58948Cu;
    // 0x58948c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58948Cu;
    {
        const bool branch_taken_0x58948c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58948Cu;
        // 0x589490: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58948c) {
            ctx->pc = 0x5894B0u;
            goto label_5894b0;
        }
    }
    ctx->pc = 0x589494u;
label_589494:
    // 0x589494: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x589494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_589498:
    // 0x589498: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x589498u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58949c:
    // 0x58949c: 0x24a58708  addiu       $a1, $a1, -0x78F8
    ctx->pc = 0x58949cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936328));
    // 0x5894a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5894a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5894a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5894A4u;
    SET_GPR_U32(ctx, 31, 0x5894ACu);
    ctx->pc = 0x5894A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5894A4u;
    // 0x5894a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5894A4u, 0x5894ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5894ACu;
label_5894ac:
    // 0x5894ac: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5894acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_5894b0:
    // 0x5894b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5894b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5894b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5894b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5894b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5894B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5894BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5894B8u;
        // 0x5894bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5894B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5894C0u;
}
