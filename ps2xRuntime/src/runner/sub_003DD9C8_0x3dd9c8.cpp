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

// Function: sub_003DD9C8
// Address: 0x3dd9c8 - 0x3dda98
void sub_003DD9C8_0x3dd9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DD9C8_0x3dd9c8");
#endif

    switch (ctx->pc) {
        case 0x3dda08u: goto label_3dda08;
        case 0x3dda30u: goto label_3dda30;
        case 0x3dda78u: goto label_3dda78;
        default: break;
    }

    ctx->pc = 0x3dd9c8u;

    // 0x3dd9c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dd9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dd9cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dd9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3dd9d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dd9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3dd9d4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3dd9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd9d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dd9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3dd9dc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3dd9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd9e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3dd9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3dd9e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3dd9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dd9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dd9ec: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DD9ECu;
    {
        const bool branch_taken_0x3dd9ec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3DD9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD9ECu;
        // 0x3dd9f0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd9ec) {
            ctx->pc = 0x3DDA14u;
            goto label_3dda14;
        }
    }
    ctx->pc = 0x3DD9F4u;
    // 0x3dd9f4: 0x103840  sll         $a3, $s0, 1
    ctx->pc = 0x3dd9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x3dd9f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dd9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd9fc: 0x34e70001  ori         $a3, $a3, 0x1
    ctx->pc = 0x3dd9fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)1);
    // 0x3dda00: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DDA00u;
    SET_GPR_U32(ctx, 31, 0x3DDA08u);
    ctx->pc = 0x3DDA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDA00u;
    // 0x3dda04: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DDA00u, 0x3DDA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDA08u;
label_3dda08:
    // 0x3dda08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dda08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dda0c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DDA0Cu;
    {
        const bool branch_taken_0x3dda0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDA0Cu;
        // 0x3dda10: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dda0c) {
            ctx->pc = 0x3DDA1Cu;
            goto label_3dda1c;
        }
    }
    ctx->pc = 0x3DDA14u;
label_3dda14:
    // 0x3dda14: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3DDA14u;
    {
        const bool branch_taken_0x3dda14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDA14u;
        // 0x3dda18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dda14) {
            ctx->pc = 0x3DDA78u;
            goto label_3dda78;
        }
    }
    ctx->pc = 0x3DDA1Cu;
label_3dda1c:
    // 0x3dda1c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dda1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dda20: 0x1a000012  blez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3DDA20u;
    {
        const bool branch_taken_0x3dda20 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x3DDA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDA20u;
        // 0x3dda24: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dda20) {
            ctx->pc = 0x3DDA6Cu;
            goto label_3dda6c;
        }
    }
    ctx->pc = 0x3DDA28u;
    // 0x3dda28: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3dda28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3dda2c: 0x24440780  addiu       $a0, $v0, 0x780
    ctx->pc = 0x3dda2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
label_3dda30:
    // 0x3dda30: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x3dda30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dda34: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dda34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dda38: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x3dda38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x3dda3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3dda3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3dda40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3dda40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dda44: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dda44u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dda48: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dda48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dda4c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x3dda4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dda50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dda50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dda54: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3dda54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3dda58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3dda58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3dda5c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3dda5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dda60: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dda60u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dda64: 0x1e00fff2  bgtz        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3DDA64u;
    {
        const bool branch_taken_0x3dda64 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x3DDA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDA64u;
        // 0x3dda68: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dda64) {
            ctx->pc = 0x3DDA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dda30;
        }
    }
    ctx->pc = 0x3DDA6Cu;
label_3dda6c:
    // 0x3dda6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dda6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dda70: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DDA70u;
    SET_GPR_U32(ctx, 31, 0x3DDA78u);
    ctx->pc = 0x3DDA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDA70u;
    // 0x3dda74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DDA70u, 0x3DDA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDA78u;
label_3dda78:
    // 0x3dda78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dda78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dda7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dda7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dda80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dda80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dda84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3dda84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dda88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dda88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dda8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DDA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDA8Cu;
        // 0x3dda90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DDA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DDA94u;
    // 0x3dda94: 0x0  nop
    ctx->pc = 0x3dda94u;
    // NOP
}
