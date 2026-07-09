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

// Function: sub_00232250
// Address: 0x232250 - 0x232378
void sub_00232250_0x232250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232250_0x232250");
#endif

    switch (ctx->pc) {
        case 0x232284u: goto label_232284;
        case 0x23229cu: goto label_23229c;
        case 0x2322e8u: goto label_2322e8;
        case 0x232304u: goto label_232304;
        case 0x23233cu: goto label_23233c;
        default: break;
    }

    ctx->pc = 0x232250u;

    // 0x232250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x232254: 0x8f87dcb8  lw          $a3, -0x2348($gp)
    ctx->pc = 0x232254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x232258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x232258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23225c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23225cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232260: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x232260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x232264: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x232264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23226c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23226cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232270: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x232270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x232274: 0x24a59248  addiu       $a1, $a1, -0x6DB8
    ctx->pc = 0x232274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939208));
    // 0x232278: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x232278u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23227c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23227Cu;
    SET_GPR_U32(ctx, 31, 0x232284u);
    ctx->pc = 0x232280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23227Cu;
    // 0x232280: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23227Cu, 0x232284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232284u;
label_232284:
    // 0x232284: 0x8f84dcb8  lw          $a0, -0x2348($gp)
    ctx->pc = 0x232284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x232288: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x232288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23228c: 0xaf90dcc8  sw          $s0, -0x2338($gp)
    ctx->pc = 0x23228cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958280), GPR_U32(ctx, 16));
    // 0x232290: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x232290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232294: 0xc08776e  jal         func_21DDB8
    ctx->pc = 0x232294u;
    SET_GPR_U32(ctx, 31, 0x23229Cu);
    ctx->pc = 0x232298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232294u;
    // 0x232298: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DDB8u, 0x232294u, 0x23229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23229Cu;
label_23229c:
    // 0x23229c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23229cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2322a0: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2322A0u;
    {
        const bool branch_taken_0x2322a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2322A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322A0u;
        // 0x2322a4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322a0) {
            ctx->pc = 0x232360u;
            goto label_232360;
        }
    }
    ctx->pc = 0x2322A8u;
    // 0x2322a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2322a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2322ac: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2322ACu;
    {
        const bool branch_taken_0x2322ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2322B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322ACu;
        // 0x2322b0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322ac) {
            ctx->pc = 0x232360u;
            goto label_232360;
        }
    }
    ctx->pc = 0x2322B4u;
    // 0x2322b4: 0x8f89dcb8  lw          $t1, -0x2348($gp)
    ctx->pc = 0x2322b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x2322b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2322b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2322bc: 0x24a59278  addiu       $a1, $a1, -0x6D88
    ctx->pc = 0x2322bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939256));
    // 0x2322c0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2322c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2322c4: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2322c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2322c8: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x2322c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2322cc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2322ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2322d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2322d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2322d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2322d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2322d8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2322d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2322dc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2322dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2322e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2322E0u;
    SET_GPR_U32(ctx, 31, 0x2322E8u);
    ctx->pc = 0x2322E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322E0u;
    // 0x2322e4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2322E0u, 0x2322E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322E8u;
label_2322e8:
    // 0x2322e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2322e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2322ec: 0x8f88dcc0  lw          $t0, -0x2340($gp)
    ctx->pc = 0x2322ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958272)));
    // 0x2322f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2322f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2322f4: 0x24a592d0  addiu       $a1, $a1, -0x6D30
    ctx->pc = 0x2322f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939344));
    // 0x2322f8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2322f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2322fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2322FCu;
    SET_GPR_U32(ctx, 31, 0x232304u);
    ctx->pc = 0x232300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322FCu;
    // 0x232300: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2322FCu, 0x232304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232304u;
label_232304:
    // 0x232304: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232308: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x232308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23230c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x23230cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x232310: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x232310u;
    {
        const bool branch_taken_0x232310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232310) {
            ctx->pc = 0x232334u;
            goto label_232334;
        }
    }
    ctx->pc = 0x232318u;
    // 0x232318: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x232318u;
    {
        const bool branch_taken_0x232318 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x23231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232318u;
        // 0x23231c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232318) {
            ctx->pc = 0x232360u;
            goto label_232360;
        }
    }
    ctx->pc = 0x232320u;
    // 0x232320: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x232320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x232324: 0x8f82dcc8  lw          $v0, -0x2338($gp)
    ctx->pc = 0x232324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958280)));
    // 0x232328: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x232328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x23232c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23232Cu;
    {
        const bool branch_taken_0x23232c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23232Cu;
        // 0x232330: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23232c) {
            ctx->pc = 0x232360u;
            goto label_232360;
        }
    }
    ctx->pc = 0x232334u;
label_232334:
    // 0x232334: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x232334u;
    SET_GPR_U32(ctx, 31, 0x23233Cu);
    ctx->pc = 0x232338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232334u;
    // 0x232338: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x232334u, 0x23233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23233Cu;
label_23233c:
    // 0x23233c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x23233cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x232340: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x232340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x232344: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x232344u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x232348: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x232348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23234c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23234Cu;
    {
        const bool branch_taken_0x23234c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23234Cu;
        // 0x232350: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23234c) {
            ctx->pc = 0x232360u;
            goto label_232360;
        }
    }
    ctx->pc = 0x232354u;
    // 0x232354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232358: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x232358u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x23235c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23235cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_232360:
    // 0x232360: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x232360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232364: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x232364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232368: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x232368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23236c: 0x3e00008  jr          $ra
    ctx->pc = 0x23236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23236Cu;
        // 0x232370: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232374u;
    // 0x232374: 0x0  nop
    ctx->pc = 0x232374u;
    // NOP
}
