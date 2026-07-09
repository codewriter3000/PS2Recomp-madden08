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

// Function: sub_003DD460
// Address: 0x3dd460 - 0x3dd578
void sub_003DD460_0x3dd460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DD460_0x3dd460");
#endif

    switch (ctx->pc) {
        case 0x3dd4a0u: goto label_3dd4a0;
        case 0x3dd514u: goto label_3dd514;
        case 0x3dd530u: goto label_3dd530;
        case 0x3dd55cu: goto label_3dd55c;
        default: break;
    }

    ctx->pc = 0x3dd460u;

    // 0x3dd460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dd460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dd464: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3dd464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3dd468: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dd468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3dd46c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3dd46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3dd470: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dd470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3dd474: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3dd474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd478: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dd478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3dd47c: 0x244a0680  addiu       $t2, $v0, 0x680
    ctx->pc = 0x3dd47cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1664));
    // 0x3dd480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3dd480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3dd484: 0x24680780  addiu       $t0, $v1, 0x780
    ctx->pc = 0x3dd484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x3dd488: 0xa3a0000f  sb          $zero, 0xF($sp)
    ctx->pc = 0x3dd488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dd48c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dd48cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd490: 0x27b0000f  addiu       $s0, $sp, 0xF
    ctx->pc = 0x3dd490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 15));
    // 0x3dd494: 0x24090025  addiu       $t1, $zero, 0x25
    ctx->pc = 0x3dd494u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3dd498: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3dd498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3dd49c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x3dd49cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_3dd4a0:
    // 0x3dd4a0: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x3dd4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x3dd4a4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dd4a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd4a8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3dd4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3dd4ac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3DD4ACu;
    {
        const bool branch_taken_0x3dd4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD4ACu;
        // 0x3dd4b0: 0x73a02  srl         $a3, $a3, 8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd4ac) {
            ctx->pc = 0x3DD4E8u;
            goto label_3dd4e8;
        }
    }
    ctx->pc = 0x3DD4B4u;
    // 0x3dd4b4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x3dd4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x3dd4b8: 0x41902  srl         $v1, $a0, 4
    ctx->pc = 0x3dd4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3dd4bc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3dd4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3dd4c0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dd4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dd4c4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x3dd4c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dd4c8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x3dd4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x3dd4cc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dd4ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd4d0: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x3dd4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3dd4d4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dd4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dd4d8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3dd4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dd4dc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dd4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dd4e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD4E0u;
    {
        const bool branch_taken_0x3dd4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD4E0u;
        // 0x3dd4e4: 0xa2090000  sb          $t1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd4e0) {
            ctx->pc = 0x3DD4F0u;
            goto label_3dd4f0;
        }
    }
    ctx->pc = 0x3DD4E8u;
label_3dd4e8:
    // 0x3dd4e8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dd4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dd4ec: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x3dd4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
label_3dd4f0:
    // 0x3dd4f0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3dd4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3dd4f4: 0x4c1ffea  bgez        $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3DD4F4u;
    {
        const bool branch_taken_0x3dd4f4 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x3DD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD4F4u;
        // 0x3dd4f8: 0x30e400ff  andi        $a0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd4f4) {
            ctx->pc = 0x3DD4A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd4a0;
        }
    }
    ctx->pc = 0x3DD4FCu;
    // 0x3dd4fc: 0x2602fff0  addiu       $v0, $s0, -0x10
    ctx->pc = 0x3dd4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x3dd500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dd500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd504: 0x3a23823  subu        $a3, $sp, $v0
    ctx->pc = 0x3dd504u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x3dd508: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3dd508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd50c: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DD50Cu;
    SET_GPR_U32(ctx, 31, 0x3DD514u);
    ctx->pc = 0x3DD510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD50Cu;
    // 0x3dd510: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DD50Cu, 0x3DD514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD514u;
label_3dd514:
    // 0x3dd514: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD514u;
    {
        const bool branch_taken_0x3dd514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dd514) {
            ctx->pc = 0x3DD518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD514u;
            // 0x3dd518: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD524u;
            goto label_3dd524;
        }
    }
    ctx->pc = 0x3DD51Cu;
    // 0x3dd51c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3DD51Cu;
    {
        const bool branch_taken_0x3dd51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD51Cu;
        // 0x3dd520: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd51c) {
            ctx->pc = 0x3DD55Cu;
            goto label_3dd55c;
        }
    }
    ctx->pc = 0x3DD524u;
label_3dd524:
    // 0x3dd524: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3DD524u;
    {
        const bool branch_taken_0x3dd524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD524u;
        // 0x3dd528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd524) {
            ctx->pc = 0x3DD550u;
            goto label_3dd550;
        }
    }
    ctx->pc = 0x3DD52Cu;
    // 0x3dd52c: 0x0  nop
    ctx->pc = 0x3dd52cu;
    // NOP
label_3dd530:
    // 0x3dd530: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x3dd530u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dd534: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dd534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dd538: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3dd538u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dd53c: 0x0  nop
    ctx->pc = 0x3dd53cu;
    // NOP
    // 0x3dd540: 0x0  nop
    ctx->pc = 0x3dd540u;
    // NOP
    // 0x3dd544: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DD544u;
    {
        const bool branch_taken_0x3dd544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD544u;
        // 0x3dd548: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd544) {
            ctx->pc = 0x3DD530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd530;
        }
    }
    ctx->pc = 0x3DD54Cu;
    // 0x3dd54c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dd54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3dd550:
    // 0x3dd550: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dd550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd554: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DD554u;
    SET_GPR_U32(ctx, 31, 0x3DD55Cu);
    ctx->pc = 0x3DD558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD554u;
    // 0x3dd558: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DD554u, 0x3DD55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD55Cu;
label_3dd55c:
    // 0x3dd55c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dd55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dd560: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dd560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dd564: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dd564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dd568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3dd568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dd56c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD56Cu;
        // 0x3dd570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD574u;
    // 0x3dd574: 0x0  nop
    ctx->pc = 0x3dd574u;
    // NOP
}
