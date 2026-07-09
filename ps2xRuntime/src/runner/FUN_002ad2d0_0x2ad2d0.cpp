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

// Function: FUN_002ad2d0
// Address: 0x2ad2d0 - 0x2ad5b0
void FUN_002ad2d0_0x2ad2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ad2d0_0x2ad2d0");
#endif

    switch (ctx->pc) {
        case 0x2ad370u: goto label_2ad370;
        case 0x2ad3c8u: goto label_2ad3c8;
        case 0x2ad444u: goto label_2ad444;
        case 0x2ad460u: goto label_2ad460;
        case 0x2ad480u: goto label_2ad480;
        case 0x2ad494u: goto label_2ad494;
        case 0x2ad4b8u: goto label_2ad4b8;
        case 0x2ad56cu: goto label_2ad56c;
        case 0x2ad584u: goto label_2ad584;
        default: break;
    }

    ctx->pc = 0x2ad2d0u;

    // 0x2ad2d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2ad2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2ad2d4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2ad2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2ad2d8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2ad2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2ad2dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2ad2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2ad2e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ad2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad2e4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2ad2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2ad2e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2ad2e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad2ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2ad2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2ad2f0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2ad2f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad2f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ad2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2ad2f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ad2f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad2fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2ad2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2ad300: 0x8c632f30  lw          $v1, 0x2F30($v1)
    ctx->pc = 0x2ad300u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F30u));
    // 0x2ad304: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2ad304u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad308: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2ad308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2ad30c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2ad30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2ad310: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2ad310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2ad314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ad314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ad318: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ad318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2ad31c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2ad31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2ad320: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2ad320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2ad324: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD324u;
    {
        const bool branch_taken_0x2ad324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD324u;
        // 0x2ad328: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad324) {
            ctx->pc = 0x2AD33Cu;
            goto label_2ad33c;
        }
    }
    ctx->pc = 0x2AD32Cu;
    // 0x2ad32c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ad32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ad330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad334: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2AD334u;
    {
        const bool branch_taken_0x2ad334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD334u;
        // 0x2ad338: 0x24a5d858  addiu       $a1, $a1, -0x27A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad334) {
            ctx->pc = 0x2AD43Cu;
            goto label_2ad43c;
        }
    }
    ctx->pc = 0x2AD33Cu;
label_2ad33c:
    // 0x2ad33c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ad33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ad340: 0x27a90008  addiu       $t1, $sp, 0x8
    ctx->pc = 0x2ad340u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2ad344: 0x24542968  addiu       $s4, $v0, 0x2968
    ctx->pc = 0x2ad344u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10600));
    // 0x2ad348: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad34c: 0xa6840004  sh          $a0, 0x4($s4)
    ctx->pc = 0x2ad34cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x94296Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94296Cu, _value); } while (0);
    // 0x2ad350: 0x24a50290  addiu       $a1, $a1, 0x290
    ctx->pc = 0x2ad350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 656));
    // 0x2ad354: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2ad354u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad358: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x2ad358u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad35c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad360: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2ad360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad364: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ad364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD368u;
    SET_GPR_U32(ctx, 31, 0x2AD370u);
    ctx->pc = 0x2AD36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD368u;
    // 0x2ad36c: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD368u, 0x2AD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD370u;
label_2ad370:
    // 0x2ad370: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ad370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad378: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AD378u;
    {
        const bool branch_taken_0x2ad378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD378u;
        // 0x2ad37c: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad378) {
            ctx->pc = 0x2AD3D0u;
            goto label_2ad3d0;
        }
    }
    ctx->pc = 0x2AD380u;
    // 0x2ad380: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD380u;
    {
        const bool branch_taken_0x2ad380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad380) {
            ctx->pc = 0x2AD384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD380u;
            // 0x2ad384: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD398u;
            goto label_2ad398;
        }
    }
    ctx->pc = 0x2AD388u;
    // 0x2ad388: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AD388u;
    {
        const bool branch_taken_0x2ad388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD388u;
        // 0x2ad38c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad388) {
            ctx->pc = 0x2AD3B0u;
            goto label_2ad3b0;
        }
    }
    ctx->pc = 0x2AD390u;
    // 0x2ad390: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x2AD390u;
    {
        const bool branch_taken_0x2ad390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD390u;
        // 0x2ad394: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad390) {
            ctx->pc = 0x2AD58Cu;
            goto label_2ad58c;
        }
    }
    ctx->pc = 0x2AD398u;
label_2ad398:
    // 0x2ad398: 0x1202002c  beq         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2AD398u;
    {
        const bool branch_taken_0x2ad398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD398u;
        // 0x2ad39c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad398) {
            ctx->pc = 0x2AD44Cu;
            goto label_2ad44c;
        }
    }
    ctx->pc = 0x2AD3A0u;
    // 0x2ad3a0: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2AD3A0u;
    {
        const bool branch_taken_0x2ad3a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3A0u;
        // 0x2ad3a4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3a0) {
            ctx->pc = 0x2AD468u;
            goto label_2ad468;
        }
    }
    ctx->pc = 0x2AD3A8u;
    // 0x2ad3a8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x2AD3A8u;
    {
        const bool branch_taken_0x2ad3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3A8u;
        // 0x2ad3ac: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3a8) {
            ctx->pc = 0x2AD58Cu;
            goto label_2ad58c;
        }
    }
    ctx->pc = 0x2AD3B0u;
label_2ad3b0:
    // 0x2ad3b0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad3b4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2ad3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad3b8: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2ad3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2ad3bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2ad3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad3c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD3C0u;
    SET_GPR_U32(ctx, 31, 0x2AD3C8u);
    ctx->pc = 0x2AD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD3C0u;
    // 0x2ad3c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD3C0u, 0x2AD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD3C8u;
label_2ad3c8:
    // 0x2ad3c8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2AD3C8u;
    {
        const bool branch_taken_0x2ad3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3C8u;
        // 0x2ad3cc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3c8) {
            ctx->pc = 0x2AD588u;
            goto label_2ad588;
        }
    }
    ctx->pc = 0x2AD3D0u;
label_2ad3d0:
    // 0x2ad3d0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2ad3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ad3d4: 0x1070000d  beq         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2AD3D4u;
    {
        const bool branch_taken_0x2ad3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2AD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3D4u;
        // 0x2ad3d8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3d4) {
            ctx->pc = 0x2AD40Cu;
            goto label_2ad40c;
        }
    }
    ctx->pc = 0x2AD3DCu;
    // 0x2ad3dc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD3DCu;
    {
        const bool branch_taken_0x2ad3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3DCu;
        // 0x2ad3e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3dc) {
            ctx->pc = 0x2AD3FCu;
            goto label_2ad3fc;
        }
    }
    ctx->pc = 0x2AD3E4u;
    // 0x2ad3e4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2AD3E4u;
    {
        const bool branch_taken_0x2ad3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3E4u;
        // 0x2ad3e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3e4) {
            ctx->pc = 0x2AD418u;
            goto label_2ad418;
        }
    }
    ctx->pc = 0x2AD3ECu;
    // 0x2ad3ec: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2AD3ECu;
    {
        const bool branch_taken_0x2ad3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3ECu;
        // 0x2ad3f0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3ec) {
            ctx->pc = 0x2AD428u;
            goto label_2ad428;
        }
    }
    ctx->pc = 0x2AD3F4u;
    // 0x2ad3f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AD3F4u;
    {
        const bool branch_taken_0x2ad3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD3F4u;
        // 0x2ad3f8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad3f4) {
            ctx->pc = 0x2AD434u;
            goto label_2ad434;
        }
    }
    ctx->pc = 0x2AD3FCu;
label_2ad3fc:
    // 0x2ad3fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad404: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AD404u;
    {
        const bool branch_taken_0x2ad404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD404u;
        // 0x2ad408: 0x24a502d0  addiu       $a1, $a1, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad404) {
            ctx->pc = 0x2AD43Cu;
            goto label_2ad43c;
        }
    }
    ctx->pc = 0x2AD40Cu;
label_2ad40c:
    // 0x2ad40c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad410: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AD410u;
    {
        const bool branch_taken_0x2ad410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD410u;
        // 0x2ad414: 0x24a502e0  addiu       $a1, $a1, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad410) {
            ctx->pc = 0x2AD43Cu;
            goto label_2ad43c;
        }
    }
    ctx->pc = 0x2AD418u;
label_2ad418:
    // 0x2ad418: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad41c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad420: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD420u;
    {
        const bool branch_taken_0x2ad420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD420u;
        // 0x2ad424: 0x24a502f0  addiu       $a1, $a1, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad420) {
            ctx->pc = 0x2AD43Cu;
            goto label_2ad43c;
        }
    }
    ctx->pc = 0x2AD428u;
label_2ad428:
    // 0x2ad428: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad42c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD42Cu;
    {
        const bool branch_taken_0x2ad42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD42Cu;
        // 0x2ad430: 0x24a50300  addiu       $a1, $a1, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad42c) {
            ctx->pc = 0x2AD43Cu;
            goto label_2ad43c;
        }
    }
    ctx->pc = 0x2AD434u;
label_2ad434:
    // 0x2ad434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad438: 0x24a5d8f0  addiu       $a1, $a1, -0x2710
    ctx->pc = 0x2ad438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957296));
label_2ad43c:
    // 0x2ad43c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AD43Cu;
    SET_GPR_U32(ctx, 31, 0x2AD444u);
    ctx->pc = 0x2AD440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD43Cu;
    // 0x2ad440: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AD43Cu, 0x2AD444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD444u;
label_2ad444:
    // 0x2ad444: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2AD444u;
    {
        const bool branch_taken_0x2ad444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD444u;
        // 0x2ad448: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad444) {
            ctx->pc = 0x2AD588u;
            goto label_2ad588;
        }
    }
    ctx->pc = 0x2AD44Cu;
label_2ad44c:
    // 0x2ad44c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2ad44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ad450: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2ad450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad454: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ad454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad458: 0xc0ab034  jal         func_2AC0D0
    ctx->pc = 0x2AD458u;
    SET_GPR_U32(ctx, 31, 0x2AD460u);
    ctx->pc = 0x2AD45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD458u;
    // 0x2ad45c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC0D0u, 0x2AD458u, 0x2AD460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD460u;
label_2ad460:
    // 0x2ad460: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2AD460u;
    {
        const bool branch_taken_0x2ad460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD460u;
        // 0x2ad464: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad460) {
            ctx->pc = 0x2AD588u;
            goto label_2ad588;
        }
    }
    ctx->pc = 0x2AD468u;
label_2ad468:
    // 0x2ad468: 0x14a0001f  bnez        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2AD468u;
    {
        const bool branch_taken_0x2ad468 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD468u;
        // 0x2ad46c: 0xa6800004  sh          $zero, 0x4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad468) {
            ctx->pc = 0x2AD4E8u;
            goto label_2ad4e8;
        }
    }
    ctx->pc = 0x2AD470u;
    // 0x2ad470: 0x3c140017  lui         $s4, 0x17
    ctx->pc = 0x2ad470u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)23 << 16));
    // 0x2ad474: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2ad474u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2ad478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad47c: 0x0  nop
    ctx->pc = 0x2ad47cu;
    // NOP
label_2ad480:
    // 0x2ad480: 0x26850310  addiu       $a1, $s4, 0x310
    ctx->pc = 0x2ad480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 784));
    // 0x2ad484: 0x26e62968  addiu       $a2, $s7, 0x2968
    ctx->pc = 0x2ad484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 10600));
    // 0x2ad488: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ad488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad48c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD48Cu;
    SET_GPR_U32(ctx, 31, 0x2AD494u);
    ctx->pc = 0x2AD490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD48Cu;
    // 0x2ad490: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD48Cu, 0x2AD494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD494u;
label_2ad494:
    // 0x2ad494: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2AD494u;
    {
        const bool branch_taken_0x2ad494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD494u;
        // 0x2ad498: 0x8faa0008  lw          $t2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad494) {
            ctx->pc = 0x2AD4E8u;
            goto label_2ad4e8;
        }
    }
    ctx->pc = 0x2AD49Cu;
    // 0x2ad49c: 0x2605f538  addiu       $a1, $s0, -0xAC8
    ctx->pc = 0x2ad49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964536));
    // 0x2ad4a0: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2ad4a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad4a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad4a8: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x2ad4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2ad4ac: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2ad4acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ad4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD4B0u;
    SET_GPR_U32(ctx, 31, 0x2AD4B8u);
    ctx->pc = 0x2AD4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD4B0u;
    // 0x2ad4b4: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD4B0u, 0x2AD4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD4B8u;
label_2ad4b8:
    // 0x2ad4b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ad4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad4bc: 0x54a00008  bnel        $a1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AD4BCu;
    {
        const bool branch_taken_0x2ad4bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad4bc) {
            ctx->pc = 0x2AD4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD4BCu;
            // 0x2ad4c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD4E0u;
            goto label_2ad4e0;
        }
    }
    ctx->pc = 0x2AD4C4u;
    // 0x2ad4c4: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2ad4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2ad4c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2ad4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad4cc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2ad4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2ad4d0: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2ad4d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2ad4d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ad4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ad4d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ad4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ad4dc: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x2ad4dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2ad4e0:
    // 0x2ad4e0: 0x10a0ffe7  beqz        $a1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2AD4E0u;
    {
        const bool branch_taken_0x2ad4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD4E0u;
        // 0x2ad4e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad4e0) {
            ctx->pc = 0x2AD480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ad480;
        }
    }
    ctx->pc = 0x2AD4E8u;
label_2ad4e8:
    // 0x2ad4e8: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD4E8u;
    {
        const bool branch_taken_0x2ad4e8 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2AD4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD4E8u;
        // 0x2ad4ec: 0x131842  srl         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad4e8) {
            ctx->pc = 0x2AD504u;
            goto label_2ad504;
        }
    }
    ctx->pc = 0x2AD4F0u;
    // 0x2ad4f0: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x2ad4f0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad4f4: 0x0  nop
    ctx->pc = 0x2ad4f4u;
    // NOP
    // 0x2ad4f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2ad4f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2ad4fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD4FCu;
    {
        const bool branch_taken_0x2ad4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad4fc) {
            ctx->pc = 0x2AD51Cu;
            goto label_2ad51c;
        }
    }
    ctx->pc = 0x2AD504u;
label_2ad504:
    // 0x2ad504: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x2ad504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x2ad508: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2ad508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2ad50c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ad50cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad510: 0x0  nop
    ctx->pc = 0x2ad510u;
    // NOP
    // 0x2ad514: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2ad514u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2ad518: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2ad518u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2ad51c:
    // 0x2ad51c: 0x6a00006  bltz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD51Cu;
    {
        const bool branch_taken_0x2ad51c = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x2AD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD51Cu;
        // 0x2ad520: 0x151842  srl         $v1, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad51c) {
            ctx->pc = 0x2AD538u;
            goto label_2ad538;
        }
    }
    ctx->pc = 0x2AD524u;
    // 0x2ad524: 0x44956000  mtc1        $s5, $f12
    ctx->pc = 0x2ad524u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2ad528: 0x0  nop
    ctx->pc = 0x2ad528u;
    // NOP
    // 0x2ad52c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2ad52cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2ad530: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD530u;
    {
        const bool branch_taken_0x2ad530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad530) {
            ctx->pc = 0x2AD550u;
            goto label_2ad550;
        }
    }
    ctx->pc = 0x2AD538u;
label_2ad538:
    // 0x2ad538: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x2ad538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x2ad53c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2ad53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2ad540: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2ad540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2ad544: 0x0  nop
    ctx->pc = 0x2ad544u;
    // NOP
    // 0x2ad548: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2ad548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2ad54c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2ad54cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2ad550:
    // 0x2ad550: 0x0  nop
    ctx->pc = 0x2ad550u;
    // NOP
    // 0x2ad554: 0x0  nop
    ctx->pc = 0x2ad554u;
    // NOP
    // 0x2ad558: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x2ad558u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x2ad55c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2ad55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2ad560: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2ad560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad564: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2AD564u;
    SET_GPR_U32(ctx, 31, 0x2AD56Cu);
    ctx->pc = 0x2AD568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD564u;
    // 0x2ad568: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2AD564u, 0x2AD56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD56Cu;
label_2ad56c:
    // 0x2ad56c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2ad56cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2ad570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad574: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ad574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad578: 0x24c6d8f8  addiu       $a2, $a2, -0x2708
    ctx->pc = 0x2ad578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957304));
    // 0x2ad57c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AD57Cu;
    SET_GPR_U32(ctx, 31, 0x2AD584u);
    ctx->pc = 0x2AD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD57Cu;
    // 0x2ad580: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AD57Cu, 0x2AD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD584u;
label_2ad584:
    // 0x2ad584: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2ad584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2ad588:
    // 0x2ad588: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2ad588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ad58c:
    // 0x2ad58c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2ad58cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2ad590: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2ad590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ad594: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2ad594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ad598: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ad598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ad59c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2ad59cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad5a0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2ad5a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad5a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ad5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD5A8u;
        // 0x2ad5ac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD5B0u;
}
