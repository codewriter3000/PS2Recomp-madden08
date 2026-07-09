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

// Function: FUN_00715d38
// Address: 0x715d38 - 0x715e40
void FUN_00715d38_0x715d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00715d38_0x715d38");
#endif

    switch (ctx->pc) {
        case 0x715d80u: goto label_715d80;
        case 0x715dd4u: goto label_715dd4;
        case 0x715de8u: goto label_715de8;
        default: break;
    }

    ctx->pc = 0x715d38u;

    // 0x715d38: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x715d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x715d3c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x715d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x715d40: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x715d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x715d44: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x715d44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x715d48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x715d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x715d4c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x715d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x715d50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x715d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x715d54: 0x246387e8  addiu       $v1, $v1, -0x7818
    ctx->pc = 0x715d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936552));
    // 0x715d58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x715d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x715d5c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x715d5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715d60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x715d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x715d64: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x715d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x715d68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x715d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x715d6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x715d6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715d74: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x715d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x715d78: 0xc1c571e  jal         func_715C78
    ctx->pc = 0x715D78u;
    SET_GPR_U32(ctx, 31, 0x715D80u);
    ctx->pc = 0x715D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715D78u;
    // 0x715d7c: 0x92660000  lbu         $a2, 0x0($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715C78u, 0x715D78u, 0x715D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715D80u;
label_715d80:
    // 0x715d80: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x715d80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x715d84: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x715d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x715d88: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x715D88u;
    {
        const bool branch_taken_0x715d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x715d88) {
            ctx->pc = 0x715D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715D88u;
            // 0x715d8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x715D90u;
            goto label_715d90;
        }
    }
    ctx->pc = 0x715D90u;
label_715d90:
    // 0x715d90: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x715d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x715d94: 0x92030021  lbu         $v1, 0x21($s0)
    ctx->pc = 0x715d94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x715d98: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x715d98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x715d9c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x715d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x715da0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x715da0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x715da4: 0x1012  mflo        $v0
    ctx->pc = 0x715da4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x715da8: 0x1280001d  beqz        $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x715DA8u;
    {
        const bool branch_taken_0x715da8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x715DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715DA8u;
        // 0x715dac: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715da8) {
            ctx->pc = 0x715E20u;
            goto label_715e20;
        }
    }
    ctx->pc = 0x715DB0u;
    // 0x715db0: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x715db0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x715db4: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x715db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x715db8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x715db8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x715dbc: 0x2672000a  addiu       $s2, $s3, 0xA
    ctx->pc = 0x715dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 10));
    // 0x715dc0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x715dc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715dc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x715dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715dc8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x715dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715dcc: 0xc1c4882  jal         func_712208
    ctx->pc = 0x715DCCu;
    SET_GPR_U32(ctx, 31, 0x715DD4u);
    ctx->pc = 0x715DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715DCCu;
    // 0x715dd0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712208u, 0x715DCCu, 0x715DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715DD4u;
label_715dd4:
    // 0x715dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x715dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715dd8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x715dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715ddc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x715ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715de0: 0xc1c55e4  jal         func_715790
    ctx->pc = 0x715DE0u;
    SET_GPR_U32(ctx, 31, 0x715DE8u);
    ctx->pc = 0x715DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715DE0u;
    // 0x715de4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715790u, 0x715DE0u, 0x715DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715DE8u;
label_715de8:
    // 0x715de8: 0x96640008  lhu         $a0, 0x8($s3)
    ctx->pc = 0x715de8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x715dec: 0x2482bfff  addiu       $v0, $a0, -0x4001
    ctx->pc = 0x715decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950911));
    // 0x715df0: 0x2c423fff  sltiu       $v0, $v0, 0x3FFF
    ctx->pc = 0x715df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16383) ? 1 : 0);
    // 0x715df4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x715DF4u;
    {
        const bool branch_taken_0x715df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715DF4u;
        // 0x715df8: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715df4) {
            ctx->pc = 0x715E04u;
            goto label_715e04;
        }
    }
    ctx->pc = 0x715DFCu;
    // 0x715dfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x715DFCu;
    {
        const bool branch_taken_0x715dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715DFCu;
        // 0x715e00: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715dfc) {
            ctx->pc = 0x715E1Cu;
            goto label_715e1c;
        }
    }
    ctx->pc = 0x715E04u;
label_715e04:
    // 0x715e04: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x715e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x715e08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x715e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x715e0c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x715e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x715e10: 0x2c424000  sltiu       $v0, $v0, 0x4000
    ctx->pc = 0x715e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
    // 0x715e14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x715E14u;
    {
        const bool branch_taken_0x715e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715E14u;
        // 0x715e18: 0x31027  nor         $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715e14) {
            ctx->pc = 0x715E20u;
            goto label_715e20;
        }
    }
    ctx->pc = 0x715E1Cu;
label_715e1c:
    // 0x715e1c: 0xa6620008  sh          $v0, 0x8($s3)
    ctx->pc = 0x715e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 2));
label_715e20:
    // 0x715e20: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x715e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x715e24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x715e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x715e28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x715e28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x715e2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x715e2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x715e30: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x715e30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715e38: 0x3e00008  jr          $ra
    ctx->pc = 0x715E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715E38u;
        // 0x715e3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715E40u;
}
