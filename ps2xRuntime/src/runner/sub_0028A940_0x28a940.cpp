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

// Function: sub_0028A940
// Address: 0x28a940 - 0x28ab58
void sub_0028A940_0x28a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A940_0x28a940");
#endif

    switch (ctx->pc) {
        case 0x28a984u: goto label_28a984;
        case 0x28aa84u: goto label_28aa84;
        case 0x28aae4u: goto label_28aae4;
        case 0x28ab30u: goto label_28ab30;
        case 0x28ab40u: goto label_28ab40;
        default: break;
    }

    ctx->pc = 0x28a940u;

    // 0x28a940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x28a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28a944: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28a944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28a948: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x28a948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x28a94c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x28a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28a950: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x28a950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28a954: 0x24505958  addiu       $s0, $v0, 0x5958
    ctx->pc = 0x28a954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22872));
    // 0x28a958: 0x8c435958  lw          $v1, 0x5958($v0)
    ctx->pc = 0x28a958u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885958u));
    // 0x28a95c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28a95cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a960: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a964: 0x14600074  bnez        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x28A964u;
    {
        const bool branch_taken_0x28a964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A964u;
        // 0x28a968: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a964) {
            ctx->pc = 0x28AB38u;
            goto label_28ab38;
        }
    }
    ctx->pc = 0x28A96Cu;
    // 0x28a96c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28a96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28a970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28a970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a974: 0x24a55a50  addiu       $a1, $a1, 0x5A50
    ctx->pc = 0x28a974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23120));
    // 0x28a978: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x28a978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x28a97c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A97Cu;
    SET_GPR_U32(ctx, 31, 0x28A984u);
    ctx->pc = 0x28A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A97Cu;
    // 0x28a980: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A97Cu, 0x28A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A984u;
label_28a984:
    // 0x28a984: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28a984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28a988: 0x8f84f804  lw          $a0, -0x7FC($gp)
    ctx->pc = 0x28a988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965252)));
    // 0x28a98c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28a98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28a990: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x28a990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x28a994: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x28a994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x28a998: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x28a998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28a99c: 0xae205958  sw          $zero, 0x5958($s1)
    ctx->pc = 0x28a99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 22872), GPR_U32(ctx, 0));
    // 0x28a9a0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x28a9a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28a9a4: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x28a9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28a9a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28a9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a9ac: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x28A9ACu;
    {
        const bool branch_taken_0x28a9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9ACu;
        // 0x28a9b0: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9ac) {
            ctx->pc = 0x28A9E0u;
            goto label_28a9e0;
        }
    }
    ctx->pc = 0x28A9B4u;
    // 0x28a9b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28a9b8: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28A9B8u;
    {
        const bool branch_taken_0x28a9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9B8u;
        // 0x28a9bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9b8) {
            ctx->pc = 0x28A9E0u;
            goto label_28a9e0;
        }
    }
    ctx->pc = 0x28A9C0u;
    // 0x28a9c0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28A9C0u;
    {
        const bool branch_taken_0x28a9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9C0u;
        // 0x28a9c4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9c0) {
            ctx->pc = 0x28A9E0u;
            goto label_28a9e0;
        }
    }
    ctx->pc = 0x28A9C8u;
    // 0x28a9c8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A9C8u;
    {
        const bool branch_taken_0x28a9c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9C8u;
        // 0x28a9cc: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9c8) {
            ctx->pc = 0x28A9E0u;
            goto label_28a9e0;
        }
    }
    ctx->pc = 0x28A9D0u;
    // 0x28a9d0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A9D0u;
    {
        const bool branch_taken_0x28a9d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9D0u;
        // 0x28a9d4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9d0) {
            ctx->pc = 0x28A9E0u;
            goto label_28a9e0;
        }
    }
    ctx->pc = 0x28A9D8u;
    // 0x28a9d8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A9D8u;
    {
        const bool branch_taken_0x28a9d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9D8u;
        // 0x28a9dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9d8) {
            ctx->pc = 0x28A9E8u;
            goto label_28a9e8;
        }
    }
    ctx->pc = 0x28A9E0u;
label_28a9e0:
    // 0x28a9e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28a9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a9e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28a9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28a9e8:
    // 0x28a9e8: 0x14a20028  bne         $a1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x28A9E8u;
    {
        const bool branch_taken_0x28a9e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9E8u;
        // 0x28a9ec: 0x9784f7f0  lhu         $a0, -0x810($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9e8) {
            ctx->pc = 0x28AA8Cu;
            goto label_28aa8c;
        }
    }
    ctx->pc = 0x28A9F0u;
    // 0x28a9f0: 0x9788f7f6  lhu         $t0, -0x80A($gp)
    ctx->pc = 0x28a9f0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965238)));
    // 0x28a9f4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x28a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28a9f8: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x28a9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28a9fc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28A9FCu;
    {
        const bool branch_taken_0x28a9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A9FCu;
        // 0x28aa00: 0x9783f7fc  lhu         $v1, -0x804($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a9fc) {
            ctx->pc = 0x28AA40u;
            goto label_28aa40;
        }
    }
    ctx->pc = 0x28AA04u;
    // 0x28aa04: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28aa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28aa08: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28aa0c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28aa10: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x28aa10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x28aa14: 0x8f8bf800  lw          $t3, -0x800($gp)
    ctx->pc = 0x28aa14u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965248)));
    // 0x28aa18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28aa1c: 0x24a55a88  addiu       $a1, $a1, 0x5A88
    ctx->pc = 0x28aa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23176));
    // 0x28aa20: 0x9c6a0000  lwu         $t2, 0x0($v1)
    ctx->pc = 0x28aa20u;
    SET_GPR_U32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28aa24: 0x26265958  addiu       $a2, $s1, 0x5958
    ctx->pc = 0x28aa24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22872));
    // 0x28aa28: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x28aa28u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28aa2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28aa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aa30: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28aa30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28aa34: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28aa34u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28aa38: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x28AA38u;
    {
        const bool branch_taken_0x28aa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AA38u;
        // 0x28aa3c: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aa38) {
            ctx->pc = 0x28AAD8u;
            goto label_28aad8;
        }
    }
    ctx->pc = 0x28AA40u;
label_28aa40:
    // 0x28aa40: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28aa44: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28aa48: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28aa48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28aa4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x28aa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x28aa50: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x28aa50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aa54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28aa58: 0x8f8bf800  lw          $t3, -0x800($gp)
    ctx->pc = 0x28aa58u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965248)));
    // 0x28aa5c: 0x9c6a0000  lwu         $t2, 0x0($v1)
    ctx->pc = 0x28aa5cu;
    SET_GPR_U32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28aa60: 0x24a55b30  addiu       $a1, $a1, 0x5B30
    ctx->pc = 0x28aa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23344));
    // 0x28aa64: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x28aa64u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28aa68: 0x26265958  addiu       $a2, $s1, 0x5958
    ctx->pc = 0x28aa68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22872));
    // 0x28aa6c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28aa6cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28aa70: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28aa70u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28aa74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aa78: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x28aa78u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x28aa7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28AA7Cu;
    SET_GPR_U32(ctx, 31, 0x28AA84u);
    ctx->pc = 0x28AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AA7Cu;
    // 0x28aa80: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28AA7Cu, 0x28AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AA84u;
label_28aa84:
    // 0x28aa84: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x28AA84u;
    {
        const bool branch_taken_0x28aa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AA84u;
        // 0x28aa88: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aa84) {
            ctx->pc = 0x28AB34u;
            goto label_28ab34;
        }
    }
    ctx->pc = 0x28AA8Cu;
label_28aa8c:
    // 0x28aa8c: 0x9788f7f6  lhu         $t0, -0x80A($gp)
    ctx->pc = 0x28aa8cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965238)));
    // 0x28aa90: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x28aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28aa94: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x28aa94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28aa98: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28AA98u;
    {
        const bool branch_taken_0x28aa98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AA98u;
        // 0x28aa9c: 0x9783f7fc  lhu         $v1, -0x804($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aa98) {
            ctx->pc = 0x28AAECu;
            goto label_28aaec;
        }
    }
    ctx->pc = 0x28AAA0u;
    // 0x28aaa0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28aaa4: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28aaa8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28aaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28aaac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x28aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x28aab0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x28aab0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28aab4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28aab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28aab8: 0x8f8bf800  lw          $t3, -0x800($gp)
    ctx->pc = 0x28aab8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965248)));
    // 0x28aabc: 0x9c6a0000  lwu         $t2, 0x0($v1)
    ctx->pc = 0x28aabcu;
    SET_GPR_U32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28aac0: 0x24a55bd8  addiu       $a1, $a1, 0x5BD8
    ctx->pc = 0x28aac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23512));
    // 0x28aac4: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x28aac4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28aac8: 0x26265958  addiu       $a2, $s1, 0x5958
    ctx->pc = 0x28aac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22872));
    // 0x28aacc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28aaccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28aad0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28aad0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28aad4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_28aad8:
    // 0x28aad8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x28aad8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x28aadc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28AADCu;
    SET_GPR_U32(ctx, 31, 0x28AAE4u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28AADCu, 0x28AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AAE4u;
label_28aae4:
    // 0x28aae4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28AAE4u;
    {
        const bool branch_taken_0x28aae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AAE4u;
        // 0x28aae8: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aae4) {
            ctx->pc = 0x28AB34u;
            goto label_28ab34;
        }
    }
    ctx->pc = 0x28AAECu;
label_28aaec:
    // 0x28aaec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28aaf0: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28aaf4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28aaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28aaf8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x28aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x28aafc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x28aafcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ab00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28ab04: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x28ab04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ab08: 0x9c6a0000  lwu         $t2, 0x0($v1)
    ctx->pc = 0x28ab08u;
    SET_GPR_U32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28ab0c: 0x24a55c38  addiu       $a1, $a1, 0x5C38
    ctx->pc = 0x28ab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23608));
    // 0x28ab10: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x28ab10u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28ab14: 0x26265958  addiu       $a2, $s1, 0x5958
    ctx->pc = 0x28ab14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22872));
    // 0x28ab18: 0x8f8bf800  lw          $t3, -0x800($gp)
    ctx->pc = 0x28ab18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965248)));
    // 0x28ab1c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28ab1cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28ab20: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28ab20u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28ab24: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x28ab24u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x28ab28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28AB28u;
    SET_GPR_U32(ctx, 31, 0x28AB30u);
    ctx->pc = 0x28AB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AB28u;
    // 0x28ab2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28AB28u, 0x28AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AB30u;
label_28ab30:
    // 0x28ab30: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28ab30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_28ab34:
    // 0x28ab34: 0xa782f7ee  sh          $v0, -0x812($gp)
    ctx->pc = 0x28ab34u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965230), (uint16_t)GPR_U32(ctx, 2));
label_28ab38:
    // 0x28ab38: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28AB38u;
    SET_GPR_U32(ctx, 31, 0x28AB40u);
    ctx->pc = 0x28AB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AB38u;
    // 0x28ab3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28AB38u, 0x28AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AB40u;
label_28ab40:
    // 0x28ab40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x28ab40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28ab44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x28ab44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28ab48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28ab48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28ab4c: 0x3e00008  jr          $ra
    ctx->pc = 0x28AB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AB4Cu;
        // 0x28ab50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AB54u;
    // 0x28ab54: 0x0  nop
    ctx->pc = 0x28ab54u;
    // NOP
}
