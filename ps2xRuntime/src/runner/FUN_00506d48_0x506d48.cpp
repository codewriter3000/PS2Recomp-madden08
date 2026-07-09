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

// Function: FUN_00506d48
// Address: 0x506d48 - 0x506f00
void FUN_00506d48_0x506d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00506d48_0x506d48");
#endif

    switch (ctx->pc) {
        case 0x506da0u: goto label_506da0;
        case 0x506e00u: goto label_506e00;
        default: break;
    }

    ctx->pc = 0x506d48u;

    // 0x506d48: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x506d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x506d4c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x506d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x506d50: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x506d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x506d54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x506d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x506d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x506d5c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x506d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x506d60: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x506d60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x506d64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x506d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x506d68: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x506d68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x506d6c: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x506D6Cu;
    {
        const bool branch_taken_0x506d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506D6Cu;
        // 0x506d70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506d6c) {
            ctx->pc = 0x506EE0u;
            goto label_506ee0;
        }
    }
    ctx->pc = 0x506D74u;
    // 0x506d74: 0x96020150  lhu         $v0, 0x150($s0)
    ctx->pc = 0x506d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x506d78: 0x8e11031c  lw          $s1, 0x31C($s0)
    ctx->pc = 0x506d78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506d7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x506d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x506d80: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x506d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x506d84: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x506D84u;
    {
        const bool branch_taken_0x506d84 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x506D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506D84u;
        // 0x506d88: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506d84) {
            ctx->pc = 0x506D90u;
            goto label_506d90;
        }
    }
    ctx->pc = 0x506D8Cu;
    // 0x506d8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_506d90:
    // 0x506d90: 0xa6020150  sh          $v0, 0x150($s0)
    ctx->pc = 0x506d90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x506d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d98: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x506D98u;
    SET_GPR_U32(ctx, 31, 0x506DA0u);
    ctx->pc = 0x506D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506D98u;
    // 0x506d9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x506D98u, 0x506DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506DA0u;
label_506da0:
    // 0x506da0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x506da0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x506da4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506da8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x506DA8u;
    {
        const bool branch_taken_0x506da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x506DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DA8u;
        // 0x506dac: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x506da8) {
            ctx->pc = 0x506DE4u;
            goto label_506de4;
        }
    }
    ctx->pc = 0x506DB0u;
    // 0x506db0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506DB0u;
    {
        const bool branch_taken_0x506db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DB0u;
        // 0x506db4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506db0) {
            ctx->pc = 0x506DC8u;
            goto label_506dc8;
        }
    }
    ctx->pc = 0x506DB8u;
    // 0x506db8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x506DB8u;
    {
        const bool branch_taken_0x506db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506db8) {
            ctx->pc = 0x506DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506DB8u;
            // 0x506dbc: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506DDCu;
            goto label_506ddc;
        }
    }
    ctx->pc = 0x506DC0u;
    // 0x506dc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x506DC0u;
    {
        const bool branch_taken_0x506dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x506dc0) {
            ctx->pc = 0x506DF8u;
            goto label_506df8;
        }
    }
    ctx->pc = 0x506DC8u;
label_506dc8:
    // 0x506dc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x506dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x506dcc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x506DCCu;
    {
        const bool branch_taken_0x506dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506dcc) {
            ctx->pc = 0x506E1Cu;
            goto label_506e1c;
        }
    }
    ctx->pc = 0x506DD4u;
    // 0x506dd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x506DD4u;
    {
        const bool branch_taken_0x506dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x506dd4) {
            ctx->pc = 0x506DF8u;
            goto label_506df8;
        }
    }
    ctx->pc = 0x506DDCu;
label_506ddc:
    // 0x506ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x506DDCu;
    {
        const bool branch_taken_0x506ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DDCu;
        // 0x506de0: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ddc) {
            ctx->pc = 0x506DECu;
            goto label_506dec;
        }
    }
    ctx->pc = 0x506DE4u;
label_506de4:
    // 0x506de4: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x506de4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x506de8: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x506de8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_506dec:
    // 0x506dec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x506decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x506df0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x506DF0u;
    {
        const bool branch_taken_0x506df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DF0u;
        // 0x506df4: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506df0) {
            ctx->pc = 0x506E1Cu;
            goto label_506e1c;
        }
    }
    ctx->pc = 0x506DF8u;
label_506df8:
    // 0x506df8: 0xc1419f0  jal         func_5067C0
    ctx->pc = 0x506DF8u;
    SET_GPR_U32(ctx, 31, 0x506E00u);
    ctx->pc = 0x506DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506DF8u;
    // 0x506dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5067C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5067C0u, 0x506DF8u, 0x506E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506E00u;
label_506e00:
    // 0x506e00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x506e00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506e04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506e08: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x506E08u;
    {
        const bool branch_taken_0x506e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x506E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E08u;
        // 0x506e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e08) {
            ctx->pc = 0x506E18u;
            goto label_506e18;
        }
    }
    ctx->pc = 0x506E10u;
    // 0x506e10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x506E10u;
    {
        const bool branch_taken_0x506e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E10u;
        // 0x506e14: 0xa2230002  sb          $v1, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e10) {
            ctx->pc = 0x506E1Cu;
            goto label_506e1c;
        }
    }
    ctx->pc = 0x506E18u;
label_506e18:
    // 0x506e18: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x506e18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_506e1c:
    // 0x506e1c: 0x1240002e  beqz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x506E1Cu;
    {
        const bool branch_taken_0x506e1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x506E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E1Cu;
        // 0x506e20: 0x1210c2  srl         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e1c) {
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506E24u;
    // 0x506e24: 0x32440007  andi        $a0, $s2, 0x7
    ctx->pc = 0x506e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x506e28: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x506e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x506e2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x506e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506e30: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x506e30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x506e34: 0x852004  sllv        $a0, $a1, $a0
    ctx->pc = 0x506e34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x506e38: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x506e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x506e3c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x506E3Cu;
    {
        const bool branch_taken_0x506e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x506E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E3Cu;
        // 0x506e40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e3c) {
            ctx->pc = 0x506E5Cu;
            goto label_506e5c;
        }
    }
    ctx->pc = 0x506E44u;
    // 0x506e44: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x506e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x506e48: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x506e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x506e4c: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x506e4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x506e50: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x506e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x506e54: 0x5465001c  bnel        $v1, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x506E54u;
    {
        const bool branch_taken_0x506e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x506e54) {
            ctx->pc = 0x506E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506E54u;
            // 0x506e58: 0x86620000  lh          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506EC8u;
            goto label_506ec8;
        }
    }
    ctx->pc = 0x506E5Cu;
label_506e5c:
    // 0x506e5c: 0x86020b9a  lh          $v0, 0xB9A($s0)
    ctx->pc = 0x506e5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x506e60: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x506e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x506e64: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x506e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x506e68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x506e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506e70: 0x0  nop
    ctx->pc = 0x506e70u;
    // NOP
    // 0x506e74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x506e74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x506e78: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x506e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x506e7c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x506e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x506e80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506e84: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x506e84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x506e88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x506e88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506e8c: 0x0  nop
    ctx->pc = 0x506e8cu;
    // NOP
    // 0x506e90: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x506E90u;
    {
        const bool branch_taken_0x506e90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E90u;
        // 0x506e94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e90) {
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506E98u;
    // 0x506e98: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x506e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506e9c: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x506e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x506ea0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x506ea0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x506ea4: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x506EA4u;
    {
        const bool branch_taken_0x506ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x506EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EA4u;
        // 0x506ea8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ea4) {
            ctx->pc = 0x506EB8u;
            goto label_506eb8;
        }
    }
    ctx->pc = 0x506EACu;
    // 0x506eac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506eb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x506EB0u;
    {
        const bool branch_taken_0x506eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EB0u;
        // 0x506eb4: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506eb0) {
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506EB8u;
label_506eb8:
    // 0x506eb8: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x506EB8u;
    {
        const bool branch_taken_0x506eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506eb8) {
            ctx->pc = 0x506EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506EB8u;
            // 0x506ebc: 0xa2250002  sb          $a1, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506EC0u;
    // 0x506ec0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x506EC0u;
    {
        const bool branch_taken_0x506ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EC0u;
        // 0x506ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ec0) {
            ctx->pc = 0x506EDCu;
            goto label_506edc;
        }
    }
    ctx->pc = 0x506EC8u;
label_506ec8:
    // 0x506ec8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x506EC8u;
    {
        const bool branch_taken_0x506ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x506ec8) {
            ctx->pc = 0x506ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506EC8u;
            // 0x506ecc: 0xa2650002  sb          $a1, 0x2($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506EE0u;
            goto label_506ee0;
        }
    }
    ctx->pc = 0x506ED0u;
    // 0x506ed0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x506ED0u;
    {
        const bool branch_taken_0x506ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506ED0u;
        // 0x506ed4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ed0) {
            ctx->pc = 0x506EE4u;
            goto label_506ee4;
        }
    }
    ctx->pc = 0x506ED8u;
label_506ed8:
    // 0x506ed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x506ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_506edc:
    // 0x506edc: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x506edcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_506ee0:
    // 0x506ee0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x506ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_506ee4:
    // 0x506ee4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506ee8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x506ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x506eec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x506eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x506ef0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x506ef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x506ef4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x506ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x506ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x506EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EF8u;
        // 0x506efc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506F00u;
}
