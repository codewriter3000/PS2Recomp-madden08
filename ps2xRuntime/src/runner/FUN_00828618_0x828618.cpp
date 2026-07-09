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

// Function: FUN_00828618
// Address: 0x828618 - 0x828718
void FUN_00828618_0x828618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00828618_0x828618");
#endif

    switch (ctx->pc) {
        case 0x828658u: goto label_828658;
        case 0x8286bcu: goto label_8286bc;
        case 0x8286c4u: goto label_8286c4;
        default: break;
    }

    ctx->pc = 0x828618u;

    // 0x828618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x828618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82861c: 0x2484118f  addiu       $a0, $a0, 0x118F
    ctx->pc = 0x82861cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4495));
    // 0x828620: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x828620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x828624: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x828624u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x828628: 0x48100  sll         $s0, $a0, 4
    ctx->pc = 0x828628u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x82862c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82862cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x828630: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x828630u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828634: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x828634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828638: 0x1900001e  blez        $t0, . + 4 + (0x1E << 2)
    ctx->pc = 0x828638u;
    {
        const bool branch_taken_0x828638 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x82863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828638u;
        // 0x82863c: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828638) {
            ctx->pc = 0x8286B4u;
            goto label_8286b4;
        }
    }
    ctx->pc = 0x828640u;
    // 0x828640: 0x3c09000f  lui         $t1, 0xF
    ctx->pc = 0x828640u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)15 << 16));
    // 0x828644: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x828644u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
    // 0x828648: 0x3529ff40  ori         $t1, $t1, 0xFF40
    ctx->pc = 0x828648u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65344);
    // 0x82864c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x82864cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x828650: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x828650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x828654: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x828654u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_828658:
    // 0x828658: 0x128102a  slt         $v0, $t1, $t0
    ctx->pc = 0x828658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x82865c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x82865cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828660: 0x102380a  movz        $a3, $t0, $v0
    ctx->pc = 0x828660u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    // 0x828664: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x828664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828668: 0x24e6000f  addiu       $a2, $a3, 0xF
    ctx->pc = 0x828668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x82866c: 0x24e2001e  addiu       $v0, $a3, 0x1E
    ctx->pc = 0x82866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 30));
    // 0x828670: 0x1a6282a  slt         $a1, $t5, $a2
    ctx->pc = 0x828670u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x828674: 0x1074023  subu        $t0, $t0, $a3
    ctx->pc = 0x828674u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x828678: 0xc5100b  movn        $v0, $a2, $a1
    ctx->pc = 0x828678u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x82867c: 0x16c2024  and         $a0, $t3, $t4
    ctx->pc = 0x82867cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & GPR_U64(ctx, 12));
    // 0x828680: 0x1c8180b  movn        $v1, $t6, $t0
    ctx->pc = 0x828680u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 14));
    // 0x828684: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x828684u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x828688: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x828688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82868c: 0x31f38  dsll        $v1, $v1, 28
    ctx->pc = 0x82868cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 28);
    // 0x828690: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x828690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x828694: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x828694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x828698: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x828698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x82869c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x82869cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x8286a0: 0xfd440000  sd          $a0, 0x0($t2)
    ctx->pc = 0x8286a0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 4));
    // 0x8286a4: 0xf  sync
    ctx->pc = 0x8286a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8286a8: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x8286a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x8286ac: 0x1d00ffea  bgtz        $t0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x8286ACu;
    {
        const bool branch_taken_0x8286ac = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x8286B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8286ACu;
        // 0x8286b0: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8286ac) {
            ctx->pc = 0x828658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_828658;
        }
    }
    ctx->pc = 0x8286B4u;
label_8286b4:
    // 0x8286b4: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x8286B4u;
    SET_GPR_U32(ctx, 31, 0x8286BCu);
    ctx->pc = 0x8286B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8286B4u;
    // 0x8286b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x8286B4u, 0x8286BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8286BCu;
label_8286bc:
    // 0x8286bc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8286BCu;
    SET_GPR_U32(ctx, 31, 0x8286C4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8286BCu, 0x8286C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8286C4u;
label_8286c4:
    // 0x8286c4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8286c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8286c8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8286c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8286cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8286ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8286d0: 0x34a5b430  ori         $a1, $a1, 0xB430
    ctx->pc = 0x8286d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46128);
    // 0x8286d4: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x8286d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x8286d8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8286d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8286dc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8286dcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x8286e0: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8286e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8286e4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8286e4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x8286e8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8286e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8286ec: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x8286ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x8286f0: 0x24040105  addiu       $a0, $zero, 0x105
    ctx->pc = 0x8286f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x8286f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8286f4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x8286f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8286F8u;
    {
        const bool branch_taken_0x8286f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8286FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8286F8u;
        // 0x8286fc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8286f8) {
            ctx->pc = 0x82870Cu;
            goto label_82870c;
        }
    }
    ctx->pc = 0x828700u;
    // 0x828700: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x828700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x828704: 0x82092f6  j           func_824BD8
    ctx->pc = 0x828704u;
    ctx->pc = 0x828708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828704u;
    // 0x828708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x82870Cu;
label_82870c:
    // 0x82870c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82870cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x828710: 0x3e00008  jr          $ra
    ctx->pc = 0x828710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828710u;
        // 0x828714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828718u;
}
