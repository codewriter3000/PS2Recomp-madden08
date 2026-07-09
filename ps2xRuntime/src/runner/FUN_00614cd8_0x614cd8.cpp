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

// Function: FUN_00614cd8
// Address: 0x614cd8 - 0x614e8c
void FUN_00614cd8_0x614cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00614cd8_0x614cd8");
#endif

    switch (ctx->pc) {
        case 0x614d20u: goto label_614d20;
        case 0x614d4cu: goto label_614d4c;
        case 0x614d58u: goto label_614d58;
        case 0x614d64u: goto label_614d64;
        case 0x614d74u: goto label_614d74;
        case 0x614da0u: goto label_614da0;
        case 0x614dbcu: goto label_614dbc;
        case 0x614dc8u: goto label_614dc8;
        case 0x614e04u: goto label_614e04;
        default: break;
    }

    ctx->pc = 0x614cd8u;

    // 0x614cd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x614cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x614cdc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x614cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x614ce0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x614ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x614ce4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x614ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614ce8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x614ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x614cec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x614cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x614cf0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x614cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614cf4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x614cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x614cf8: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x614cf8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x614cfc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x614cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x614d00: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x614d00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d04: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x614d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x614d08: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x614d08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x614d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x614d10: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x614d10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x614d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d18: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x614D18u;
    SET_GPR_U32(ctx, 31, 0x614D20u);
    ctx->pc = 0x614D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614D18u;
    // 0x614d1c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x614D18u, 0x614D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614D20u;
label_614d20:
    // 0x614d20: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x614D20u;
    {
        const bool branch_taken_0x614d20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x614D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614D20u;
        // 0x614d24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614d20) {
            ctx->pc = 0x614D3Cu;
            goto label_614d3c;
        }
    }
    ctx->pc = 0x614D28u;
    // 0x614d28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x614d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x614d2c: 0x12020033  beq         $s0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x614D2Cu;
    {
        const bool branch_taken_0x614d2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x614D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614D2Cu;
        // 0x614d30: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614d2c) {
            ctx->pc = 0x614DFCu;
            goto label_614dfc;
        }
    }
    ctx->pc = 0x614D34u;
    // 0x614d34: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x614D34u;
    {
        const bool branch_taken_0x614d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x614D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614D34u;
        // 0x614d38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614d34) {
            ctx->pc = 0x614E68u;
            goto label_614e68;
        }
    }
    ctx->pc = 0x614D3Cu;
label_614d3c:
    // 0x614d3c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x614d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x614d40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x614d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x614d44: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x614D44u;
    SET_GPR_U32(ctx, 31, 0x614D4Cu);
    ctx->pc = 0x614D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614D44u;
    // 0x614d48: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x614D44u, 0x614D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614D4Cu;
label_614d4c:
    // 0x614d4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x614d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d50: 0xc185298  jal         func_614A60
    ctx->pc = 0x614D50u;
    SET_GPR_U32(ctx, 31, 0x614D58u);
    ctx->pc = 0x614D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614D50u;
    // 0x614d54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614A60u, 0x614D50u, 0x614D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614D58u;
label_614d58:
    // 0x614d58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x614d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d5c: 0xc1852a2  jal         func_614A88
    ctx->pc = 0x614D5Cu;
    SET_GPR_U32(ctx, 31, 0x614D64u);
    ctx->pc = 0x614D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614D5Cu;
    // 0x614d60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614A88u, 0x614D5Cu, 0x614D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614D64u;
label_614d64:
    // 0x614d64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x614d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x614d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d6c: 0xc1852c2  jal         func_614B08
    ctx->pc = 0x614D6Cu;
    SET_GPR_U32(ctx, 31, 0x614D74u);
    ctx->pc = 0x614D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614D6Cu;
    // 0x614d70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614B08u, 0x614D6Cu, 0x614D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614D74u;
label_614d74:
    // 0x614d74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x614d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x614d78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x614d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x614d7c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x614d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x614d80: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x614d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x614d84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x614d84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d88: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x614d88u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x614d8c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x614d8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d90: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x614d90u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x614d94: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x614d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614d98: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x614D98u;
    SET_GPR_U32(ctx, 31, 0x614DA0u);
    ctx->pc = 0x614D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614D98u;
    // 0x614d9c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x614D98u, 0x614DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614DA0u;
label_614da0:
    // 0x614da0: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x614da0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x614da4: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x614da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x614da8: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x614da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x614dac: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x614dacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x614db0: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x614db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x614db4: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x614DB4u;
    SET_GPR_U32(ctx, 31, 0x614DBCu);
    ctx->pc = 0x614DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614DB4u;
    // 0x614db8: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x614DB4u, 0x614DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614DBCu;
label_614dbc:
    // 0x614dbc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x614dbcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x614dc0: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x614DC0u;
    SET_GPR_U32(ctx, 31, 0x614DC8u);
    ctx->pc = 0x614DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614DC0u;
    // 0x614dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x614DC0u, 0x614DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614DC8u;
label_614dc8:
    // 0x614dc8: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x614dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x614dcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x614dccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x614dd0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x614dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x614dd4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x614dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x614dd8: 0x0  nop
    ctx->pc = 0x614dd8u;
    // NOP
    // 0x614ddc: 0x0  nop
    ctx->pc = 0x614ddcu;
    // NOP
    // 0x614de0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x614de0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x614de4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x614de4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x614de8: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x614de8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x614dec: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x614decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x614df0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x614df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x614df4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x614DF4u;
    {
        const bool branch_taken_0x614df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x614DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614DF4u;
        // 0x614df8: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614df4) {
            ctx->pc = 0x614E60u;
            goto label_614e60;
        }
    }
    ctx->pc = 0x614DFCu;
label_614dfc:
    // 0x614dfc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x614DFCu;
    SET_GPR_U32(ctx, 31, 0x614E04u);
    ctx->pc = 0x614E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614DFCu;
    // 0x614e00: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x614DFCu, 0x614E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614E04u;
label_614e04:
    // 0x614e04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x614e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x614e08: 0x14530016  bne         $v0, $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x614E08u;
    {
        const bool branch_taken_0x614e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x614E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614E08u;
        // 0x614e0c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614e08) {
            ctx->pc = 0x614E64u;
            goto label_614e64;
        }
    }
    ctx->pc = 0x614E10u;
    // 0x614e10: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x614e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x614e14: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x614e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x614e18: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x614e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x614e1c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x614e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x614e20: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x614e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x614e24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x614e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x614e28: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x614e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x614e2c: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x614e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x614e30: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x614e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x614e34: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x614e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x614e38: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x614e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x614e3c: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x614e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x614e40: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x614e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x614e44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x614e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x614e48: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x614e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x614e4c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x614e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x614e50: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x614e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x614e54: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x614e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x614e58: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x614E58u;
    {
        const bool branch_taken_0x614e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x614e58) {
            ctx->pc = 0x614E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x614E58u;
            // 0x614e5c: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614E64u;
            goto label_614e64;
        }
    }
    ctx->pc = 0x614E60u;
label_614e60:
    // 0x614e60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x614e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_614e64:
    // 0x614e64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x614e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_614e68:
    // 0x614e68: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x614e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x614e6c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x614e6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x614e70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x614e70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x614e74: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x614e74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x614e78: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x614e78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x614e7c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x614e7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x614e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x614e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x614e84: 0x3e00008  jr          $ra
    ctx->pc = 0x614E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614E84u;
        // 0x614e88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614E8Cu;
}
