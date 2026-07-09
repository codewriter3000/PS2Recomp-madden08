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

// Function: FUN_00499cf8
// Address: 0x499cf8 - 0x499e68
void FUN_00499cf8_0x499cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00499cf8_0x499cf8");
#endif

    switch (ctx->pc) {
        case 0x499d38u: goto label_499d38;
        case 0x499d98u: goto label_499d98;
        case 0x499db8u: goto label_499db8;
        case 0x499dd8u: goto label_499dd8;
        case 0x499e00u: goto label_499e00;
        case 0x499e0cu: goto label_499e0c;
        case 0x499e14u: goto label_499e14;
        case 0x499e2cu: goto label_499e2c;
        case 0x499e40u: goto label_499e40;
        default: break;
    }

    ctx->pc = 0x499cf8u;

    // 0x499cf8: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x499cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x499cfc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x499cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x499d00: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x499d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x499d04: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x499d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x499d08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x499d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499d0c: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x499d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x499d10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x499d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499d14: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x499d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x499d18: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x499d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x499d1c: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x499d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x499d20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x499d20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x499d24: 0x14430048  bne         $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x499D24u;
    {
        const bool branch_taken_0x499d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x499D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D24u;
        // 0x499d28: 0x30d300ff  andi        $s3, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d24) {
            ctx->pc = 0x499E48u;
            goto label_499e48;
        }
    }
    ctx->pc = 0x499D2Cu;
    // 0x499d2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499d30: 0xc145704  jal         func_515C10
    ctx->pc = 0x499D30u;
    SET_GPR_U32(ctx, 31, 0x499D38u);
    ctx->pc = 0x499D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499D30u;
    // 0x499d34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515C10u, 0x499D30u, 0x499D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499D38u;
label_499d38:
    // 0x499d38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x499d38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499d3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x499d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x499d40: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x499D40u;
    {
        const bool branch_taken_0x499d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x499D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D40u;
        // 0x499d44: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d40) {
            ctx->pc = 0x499D70u;
            goto label_499d70;
        }
    }
    ctx->pc = 0x499D48u;
    // 0x499d48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x499D48u;
    {
        const bool branch_taken_0x499d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D48u;
        // 0x499d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d48) {
            ctx->pc = 0x499D60u;
            goto label_499d60;
        }
    }
    ctx->pc = 0x499D50u;
    // 0x499d50: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x499D50u;
    {
        const bool branch_taken_0x499d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x499D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D50u;
        // 0x499d54: 0x24100115  addiu       $s0, $zero, 0x115 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d50) {
            ctx->pc = 0x499D68u;
            goto label_499d68;
        }
    }
    ctx->pc = 0x499D58u;
    // 0x499d58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x499D58u;
    {
        const bool branch_taken_0x499d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D58u;
        // 0x499d5c: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d58) {
            ctx->pc = 0x499D80u;
            goto label_499d80;
        }
    }
    ctx->pc = 0x499D60u;
label_499d60:
    // 0x499d60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x499D60u;
    {
        const bool branch_taken_0x499d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D60u;
        // 0x499d64: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d60) {
            ctx->pc = 0x499D78u;
            goto label_499d78;
        }
    }
    ctx->pc = 0x499D68u;
label_499d68:
    // 0x499d68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x499D68u;
    {
        const bool branch_taken_0x499d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D68u;
        // 0x499d6c: 0x24100114  addiu       $s0, $zero, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d68) {
            ctx->pc = 0x499D7Cu;
            goto label_499d7c;
        }
    }
    ctx->pc = 0x499D70u;
label_499d70:
    // 0x499d70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x499D70u;
    {
        const bool branch_taken_0x499d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499D70u;
        // 0x499d74: 0x24100116  addiu       $s0, $zero, 0x116 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499d70) {
            ctx->pc = 0x499D7Cu;
            goto label_499d7c;
        }
    }
    ctx->pc = 0x499D78u;
label_499d78:
    // 0x499d78: 0x24100115  addiu       $s0, $zero, 0x115
    ctx->pc = 0x499d78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
label_499d7c:
    // 0x499d7c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x499d7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_499d80:
    // 0x499d80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x499d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x499d84: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x499d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x499d88: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x499d88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x499d8c: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x499d8cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x499d90: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x499D90u;
    SET_GPR_U32(ctx, 31, 0x499D98u);
    ctx->pc = 0x499D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499D90u;
    // 0x499d94: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x499D90u, 0x499D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499D98u;
label_499d98:
    // 0x499d98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x499d98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499d9c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x499d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x499da0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x499da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x499da4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x499da4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x499da8: 0x54640027  bnel        $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x499DA8u;
    {
        const bool branch_taken_0x499da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x499da8) {
            ctx->pc = 0x499DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499DA8u;
            // 0x499dac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499E48u;
            goto label_499e48;
        }
    }
    ctx->pc = 0x499DB0u;
    // 0x499db0: 0xc127a24  jal         func_49E890
    ctx->pc = 0x499DB0u;
    SET_GPR_U32(ctx, 31, 0x499DB8u);
    ctx->pc = 0x499DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499DB0u;
    // 0x499db4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x499DB0u, 0x499DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499DB8u;
label_499db8:
    // 0x499db8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x499db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x499dbc: 0xa7b00140  sh          $s0, 0x140($sp)
    ctx->pc = 0x499dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 16));
    // 0x499dc0: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x499dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x499dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499dc8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x499dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x499dcc: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x499dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x499dd0: 0xc145800  jal         func_516000
    ctx->pc = 0x499DD0u;
    SET_GPR_U32(ctx, 31, 0x499DD8u);
    ctx->pc = 0x499DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499DD0u;
    // 0x499dd4: 0xa3a00148  sb          $zero, 0x148($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 328), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x516000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x516000u, 0x499DD0u, 0x499DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499DD8u;
label_499dd8:
    // 0x499dd8: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x499dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x499ddc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x499ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x499de0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x499de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x499de4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x499de4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499de8: 0xa3a20146  sb          $v0, 0x146($sp)
    ctx->pc = 0x499de8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 2));
    // 0x499dec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x499decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499df0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x499df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x499df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x499df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499df8: 0xc125474  jal         func_4951D0
    ctx->pc = 0x499DF8u;
    SET_GPR_U32(ctx, 31, 0x499E00u);
    ctx->pc = 0x499DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499DF8u;
    // 0x499dfc: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x499DF8u, 0x499E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499E00u;
label_499e00:
    // 0x499e00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x499e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499e04: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x499E04u;
    SET_GPR_U32(ctx, 31, 0x499E0Cu);
    ctx->pc = 0x499E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499E04u;
    // 0x499e08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x499E04u, 0x499E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499E0Cu;
label_499e0c:
    // 0x499e0c: 0xc127cc6  jal         func_49F318
    ctx->pc = 0x499E0Cu;
    SET_GPR_U32(ctx, 31, 0x499E14u);
    ctx->pc = 0x499E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499E0Cu;
    // 0x499e10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F318u, 0x499E0Cu, 0x499E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499E14u;
label_499e14:
    // 0x499e14: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x499e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x499e18: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x499e18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499e1c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x499e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x499e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x499e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499e24: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x499E24u;
    SET_GPR_U32(ctx, 31, 0x499E2Cu);
    ctx->pc = 0x499E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499E24u;
    // 0x499e28: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x499E24u, 0x499E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499E2Cu;
label_499e2c:
    // 0x499e2c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x499e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x499e30: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x499e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499e34: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x499e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x499e38: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x499E38u;
    SET_GPR_U32(ctx, 31, 0x499E40u);
    ctx->pc = 0x499E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499E38u;
    // 0x499e3c: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x499E38u, 0x499E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499E40u;
label_499e40:
    // 0x499e40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x499E40u;
    {
        const bool branch_taken_0x499e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499E40u;
        // 0x499e44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499e40) {
            ctx->pc = 0x499E4Cu;
            goto label_499e4c;
        }
    }
    ctx->pc = 0x499E48u;
label_499e48:
    // 0x499e48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x499e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_499e4c:
    // 0x499e4c: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x499e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x499e50: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x499e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x499e54: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x499e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x499e58: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x499e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x499e5c: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x499e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x499e60: 0x3e00008  jr          $ra
    ctx->pc = 0x499E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499E60u;
        // 0x499e64: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499E68u;
}
