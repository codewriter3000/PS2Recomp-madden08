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

// Function: FUN_0067e400
// Address: 0x67e400 - 0x67e5a0
void FUN_0067e400_0x67e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067e400_0x67e400");
#endif

    switch (ctx->pc) {
        case 0x67e41cu: goto label_67e41c;
        case 0x67e438u: goto label_67e438;
        case 0x67e440u: goto label_67e440;
        case 0x67e4f0u: goto label_67e4f0;
        case 0x67e524u: goto label_67e524;
        case 0x67e53cu: goto label_67e53c;
        case 0x67e56cu: goto label_67e56c;
        case 0x67e584u: goto label_67e584;
        default: break;
    }

    ctx->pc = 0x67e400u;

    // 0x67e400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67e404: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67e404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67e408: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67e40c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67e410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e414: 0xc19f8e6  jal         func_67E398
    ctx->pc = 0x67E414u;
    SET_GPR_U32(ctx, 31, 0x67E41Cu);
    ctx->pc = 0x67E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E398u, 0x67E414u, 0x67E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E41Cu;
label_67e41c:
    // 0x67e41c: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x67E41Cu;
    {
        const bool branch_taken_0x67e41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E41Cu;
        // 0x67e420: 0x3c110093  lui         $s1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e41c) {
            ctx->pc = 0x67E584u;
            goto label_67e584;
        }
    }
    ctx->pc = 0x67E424u;
    // 0x67e424: 0xa380a605  sb          $zero, -0x59FB($gp)
    ctx->pc = 0x67e424u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944261), (uint8_t)GPR_U32(ctx, 0));
    // 0x67e428: 0xaf80a600  sw          $zero, -0x5A00($gp)
    ctx->pc = 0x67e428u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944256), GPR_U32(ctx, 0));
    // 0x67e42c: 0x26323028  addiu       $s2, $s1, 0x3028
    ctx->pc = 0x67e42cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12328));
    // 0x67e430: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67e430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e434: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x67e434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_67e438:
    // 0x67e438: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x67E438u;
    SET_GPR_U32(ctx, 31, 0x67E440u);
    ctx->pc = 0x67E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E438u;
    // 0x67e43c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x67E438u, 0x67E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E440u;
label_67e440:
    // 0x67e440: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x67e440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x67e444: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x67e444u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x67e448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x67e448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x67e44c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E44Cu;
    {
        const bool branch_taken_0x67e44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E44Cu;
        // 0x67e450: 0x9382a605  lbu         $v0, -0x59FB($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944261)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e44c) {
            ctx->pc = 0x67E45Cu;
            goto label_67e45c;
        }
    }
    ctx->pc = 0x67E454u;
    // 0x67e454: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x67e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x67e458: 0xa382a605  sb          $v0, -0x59FB($gp)
    ctx->pc = 0x67e458u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944261), (uint8_t)GPR_U32(ctx, 2));
label_67e45c:
    // 0x67e45c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x67e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x67e460: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x67e460u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x67e464: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x67e464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x67e468: 0x5460fff3  bnel        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x67E468u;
    {
        const bool branch_taken_0x67e468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x67e468) {
            ctx->pc = 0x67E46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E468u;
            // 0x67e46c: 0x102600  sll         $a0, $s0, 24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67E438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67e438;
        }
    }
    ctx->pc = 0x67E470u;
    // 0x67e470: 0x8383a607  lb          $v1, -0x59F9($gp)
    ctx->pc = 0x67e470u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944263)));
    // 0x67e474: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67e478: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67E478u;
    {
        const bool branch_taken_0x67e478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E478u;
        // 0x67e47c: 0x9384a607  lbu         $a0, -0x59F9($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944263)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e478) {
            ctx->pc = 0x67E49Cu;
            goto label_67e49c;
        }
    }
    ctx->pc = 0x67E480u;
    // 0x67e480: 0x26223028  addiu       $v0, $s1, 0x3028
    ctx->pc = 0x67e480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 12328));
    // 0x67e484: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x67e484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67e488: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x67e488u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x67e48c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67E48Cu;
    {
        const bool branch_taken_0x67e48c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E48Cu;
        // 0x67e490: 0x8383a608  lb          $v1, -0x59F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e48c) {
            ctx->pc = 0x67E4A0u;
            goto label_67e4a0;
        }
    }
    ctx->pc = 0x67E494u;
    // 0x67e494: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x67E494u;
    {
        const bool branch_taken_0x67e494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E494u;
        // 0x67e498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e494) {
            ctx->pc = 0x67E4C4u;
            goto label_67e4c4;
        }
    }
    ctx->pc = 0x67E49Cu;
label_67e49c:
    // 0x67e49c: 0x8383a608  lb          $v1, -0x59F8($gp)
    ctx->pc = 0x67e49cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
label_67e4a0:
    // 0x67e4a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67e4a4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x67E4A4u;
    {
        const bool branch_taken_0x67e4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E4A4u;
        // 0x67e4a8: 0x9384a608  lbu         $a0, -0x59F8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e4a4) {
            ctx->pc = 0x67E4D0u;
            goto label_67e4d0;
        }
    }
    ctx->pc = 0x67E4ACu;
    // 0x67e4ac: 0x26223028  addiu       $v0, $s1, 0x3028
    ctx->pc = 0x67e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 12328));
    // 0x67e4b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x67e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67e4b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x67e4b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x67e4b8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x67E4B8u;
    {
        const bool branch_taken_0x67e4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E4B8u;
        // 0x67e4bc: 0x8382a605  lb          $v0, -0x59FB($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944261)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e4b8) {
            ctx->pc = 0x67E4D4u;
            goto label_67e4d4;
        }
    }
    ctx->pc = 0x67E4C0u;
    // 0x67e4c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x67e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_67e4c4:
    // 0x67e4c4: 0xa384a606  sb          $a0, -0x59FA($gp)
    ctx->pc = 0x67e4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944262), (uint8_t)GPR_U32(ctx, 4));
    // 0x67e4c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x67E4C8u;
    {
        const bool branch_taken_0x67e4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E4C8u;
        // 0x67e4cc: 0xaf82a600  sw          $v0, -0x5A00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e4c8) {
            ctx->pc = 0x67E4E8u;
            goto label_67e4e8;
        }
    }
    ctx->pc = 0x67E4D0u;
label_67e4d0:
    // 0x67e4d0: 0x8382a605  lb          $v0, -0x59FB($gp)
    ctx->pc = 0x67e4d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944261)));
label_67e4d4:
    // 0x67e4d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67E4D4u;
    {
        const bool branch_taken_0x67e4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E4D4u;
        // 0x67e4d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e4d4) {
            ctx->pc = 0x67E4E8u;
            goto label_67e4e8;
        }
    }
    ctx->pc = 0x67E4DCu;
    // 0x67e4dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x67e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67e4e0: 0xaf82a600  sw          $v0, -0x5A00($gp)
    ctx->pc = 0x67e4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944256), GPR_U32(ctx, 2));
    // 0x67e4e4: 0xa383a606  sb          $v1, -0x59FA($gp)
    ctx->pc = 0x67e4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944262), (uint8_t)GPR_U32(ctx, 3));
label_67e4e8:
    // 0x67e4e8: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x67E4E8u;
    SET_GPR_U32(ctx, 31, 0x67E4F0u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x67E4E8u, 0x67E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E4F0u;
label_67e4f0:
    // 0x67e4f0: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x67E4F0u;
    {
        const bool branch_taken_0x67e4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E4F0u;
        // 0x67e4f4: 0x8f82a600  lw          $v0, -0x5A00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e4f0) {
            ctx->pc = 0x67E588u;
            goto label_67e588;
        }
    }
    ctx->pc = 0x67E4F8u;
    // 0x67e4f8: 0x8f83a5fc  lw          $v1, -0x5A04($gp)
    ctx->pc = 0x67e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944252)));
    // 0x67e4fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67e500: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67E500u;
    {
        const bool branch_taken_0x67e500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E500u;
        // 0x67e504: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e500) {
            ctx->pc = 0x67E548u;
            goto label_67e548;
        }
    }
    ctx->pc = 0x67E508u;
    // 0x67e508: 0x8f82a600  lw          $v0, -0x5A00($gp)
    ctx->pc = 0x67e508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
    // 0x67e50c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x67e50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x67e510: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x67e510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67e514: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67E514u;
    {
        const bool branch_taken_0x67e514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E514u;
        // 0x67e518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e514) {
            ctx->pc = 0x67E544u;
            goto label_67e544;
        }
    }
    ctx->pc = 0x67E51Cu;
    // 0x67e51c: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x67E51Cu;
    SET_GPR_U32(ctx, 31, 0x67E524u);
    ctx->pc = 0x67E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E51Cu;
    // 0x67e520: 0xa382a609  sb          $v0, -0x59F7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944265), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x67E51Cu, 0x67E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E524u;
label_67e524:
    // 0x67e524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67e524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e528: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x67e528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67e52c: 0x2406002b  addiu       $a2, $zero, 0x2B
    ctx->pc = 0x67e52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x67e530: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67e530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e534: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x67E534u;
    SET_GPR_U32(ctx, 31, 0x67E53Cu);
    ctx->pc = 0x67E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E534u;
    // 0x67e538: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x67E534u, 0x67E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E53Cu;
label_67e53c:
    // 0x67e53c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x67E53Cu;
    {
        const bool branch_taken_0x67e53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E53Cu;
        // 0x67e540: 0x8f82a600  lw          $v0, -0x5A00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e53c) {
            ctx->pc = 0x67E588u;
            goto label_67e588;
        }
    }
    ctx->pc = 0x67E544u;
label_67e544:
    // 0x67e544: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x67e544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_67e548:
    // 0x67e548: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67E548u;
    {
        const bool branch_taken_0x67e548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E548u;
        // 0x67e54c: 0x8f82a600  lw          $v0, -0x5A00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e548) {
            ctx->pc = 0x67E588u;
            goto label_67e588;
        }
    }
    ctx->pc = 0x67E550u;
    // 0x67e550: 0x8f83a600  lw          $v1, -0x5A00($gp)
    ctx->pc = 0x67e550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
    // 0x67e554: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67e554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67e558: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67E558u;
    {
        const bool branch_taken_0x67e558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E558u;
        // 0x67e55c: 0x8f82a600  lw          $v0, -0x5A00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e558) {
            ctx->pc = 0x67E588u;
            goto label_67e588;
        }
    }
    ctx->pc = 0x67E560u;
    // 0x67e560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67e560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67e564: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x67E564u;
    SET_GPR_U32(ctx, 31, 0x67E56Cu);
    ctx->pc = 0x67E568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E564u;
    // 0x67e568: 0xa382a609  sb          $v0, -0x59F7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944265), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x67E564u, 0x67E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E56Cu;
label_67e56c:
    // 0x67e56c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67e56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e570: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x67e570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67e574: 0x2406002b  addiu       $a2, $zero, 0x2B
    ctx->pc = 0x67e574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x67e578: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67e578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e57c: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x67E57Cu;
    SET_GPR_U32(ctx, 31, 0x67E584u);
    ctx->pc = 0x67E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E57Cu;
    // 0x67e580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x67E57Cu, 0x67E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E584u;
label_67e584:
    // 0x67e584: 0x8f82a600  lw          $v0, -0x5A00($gp)
    ctx->pc = 0x67e584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944256)));
label_67e588:
    // 0x67e588: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67e588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67e58c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67e58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67e590: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67e590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e598: 0x3e00008  jr          $ra
    ctx->pc = 0x67E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E598u;
        // 0x67e59c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E5A0u;
}
