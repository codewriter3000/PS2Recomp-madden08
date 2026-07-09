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

// Function: FUN_004cbd20
// Address: 0x4cbd20 - 0x4cbe68
void FUN_004cbd20_0x4cbd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cbd20_0x4cbd20");
#endif

    switch (ctx->pc) {
        case 0x4cbd4cu: goto label_4cbd4c;
        case 0x4cbd54u: goto label_4cbd54;
        case 0x4cbda0u: goto label_4cbda0;
        case 0x4cbde4u: goto label_4cbde4;
        case 0x4cbdf8u: goto label_4cbdf8;
        case 0x4cbe14u: goto label_4cbe14;
        case 0x4cbe48u: goto label_4cbe48;
        case 0x4cbe54u: goto label_4cbe54;
        default: break;
    }

    ctx->pc = 0x4cbd20u;

    // 0x4cbd20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4cbd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4cbd24: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4cbd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cbd28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4cbd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4cbd2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4cbd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4cbd30: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x4cbd30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4cbd34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cbd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cbd38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cbd38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbd3c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cbd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cbd40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cbd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cbd44: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CBD44u;
    SET_GPR_U32(ctx, 31, 0x4CBD4Cu);
    ctx->pc = 0x4CBD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBD44u;
    // 0x4cbd48: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CBD44u, 0x4CBD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBD4Cu;
label_4cbd4c:
    // 0x4cbd4c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CBD4Cu;
    SET_GPR_U32(ctx, 31, 0x4CBD54u);
    ctx->pc = 0x4CBD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBD4Cu;
    // 0x4cbd50: 0xa23003fc  sb          $s0, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CBD4Cu, 0x4CBD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBD54u;
label_4cbd54:
    // 0x4cbd54: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cbd54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cbd58: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4cbd58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cbd5c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cbd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cbd60: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cbd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cbd64: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4cbd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4cbd68: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4cbd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4cbd6c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4cbd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cbd70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cbd70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbd74: 0x0  nop
    ctx->pc = 0x4cbd74u;
    // NOP
    // 0x4cbd78: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBD78u;
    {
        const bool branch_taken_0x4cbd78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CBD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBD78u;
        // 0x4cbd7c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbd78) {
            ctx->pc = 0x4CBD84u;
            goto label_4cbd84;
        }
    }
    ctx->pc = 0x4CBD80u;
    // 0x4cbd80: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4cbd80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cbd84:
    // 0x4cbd84: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBD84u;
    {
        const bool branch_taken_0x4cbd84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBD84u;
        // 0x4cbd88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbd84) {
            ctx->pc = 0x4CBD90u;
            goto label_4cbd90;
        }
    }
    ctx->pc = 0x4CBD8Cu;
    // 0x4cbd8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4cbd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4cbd90:
    // 0x4cbd90: 0xa22203fd  sb          $v0, 0x3FD($s1)
    ctx->pc = 0x4cbd90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cbd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cbd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbd98: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CBD98u;
    SET_GPR_U32(ctx, 31, 0x4CBDA0u);
    ctx->pc = 0x4CBD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBD98u;
    // 0x4cbd9c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CBD98u, 0x4CBDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBDA0u;
label_4cbda0:
    // 0x4cbda0: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x4cbda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x4cbda4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBDA4u;
    {
        const bool branch_taken_0x4cbda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CBDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBDA4u;
        // 0x4cbda8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbda4) {
            ctx->pc = 0x4CBDB0u;
            goto label_4cbdb0;
        }
    }
    ctx->pc = 0x4CBDACu;
    // 0x4cbdac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4cbdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4cbdb0:
    // 0x4cbdb0: 0xa22203fe  sb          $v0, 0x3FE($s1)
    ctx->pc = 0x4cbdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cbdb4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cbdb8: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4cbdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cbdbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cbdbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cbdc0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cbdc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cbdc4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cbdc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbdc8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cbdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cbdcc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cbdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cbdd0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cbdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cbdd4: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x4cbdd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4cbdd8: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4cbdd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4cbddc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CBDDCu;
    SET_GPR_U32(ctx, 31, 0x4CBDE4u);
    ctx->pc = 0x4CBDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBDDCu;
    // 0x4cbde0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CBDDCu, 0x4CBDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBDE4u;
label_4cbde4:
    // 0x4cbde4: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4cbde4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4cbde8: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x4cbde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4cbdec: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4cbdecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cbdf0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4CBDF0u;
    SET_GPR_U32(ctx, 31, 0x4CBDF8u);
    ctx->pc = 0x4CBDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBDF0u;
    // 0x4cbdf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4CBDF0u, 0x4CBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBDF8u;
label_4cbdf8:
    // 0x4cbdf8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4cbdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4cbdfc: 0x8e30032c  lw          $s0, 0x32C($s1)
    ctx->pc = 0x4cbdfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4cbe00: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4cbe00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4cbe04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cbe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbe08: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4cbe08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4cbe0c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4CBE0Cu;
    SET_GPR_U32(ctx, 31, 0x4CBE14u);
    ctx->pc = 0x4CBE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBE0Cu;
    // 0x4cbe10: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4CBE0Cu, 0x4CBE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBE14u;
label_4cbe14:
    // 0x4cbe14: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4cbe14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4cbe18: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4cbe18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4cbe1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cbe1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cbe20: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x4cbe20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x4cbe24: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4cbe24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4cbe28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cbe28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cbe2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4cbe2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4cbe30: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4cbe30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4cbe34: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4cbe34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4cbe38: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cbe38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cbe3c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4cbe3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4cbe40: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4CBE40u;
    SET_GPR_U32(ctx, 31, 0x4CBE48u);
    ctx->pc = 0x4CBE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBE40u;
    // 0x4cbe44: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4CBE40u, 0x4CBE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBE48u;
label_4cbe48:
    // 0x4cbe48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cbe48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbe4c: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4CBE4Cu;
    SET_GPR_U32(ctx, 31, 0x4CBE54u);
    ctx->pc = 0x4CBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBE4Cu;
    // 0x4cbe50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4CBE4Cu, 0x4CBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBE54u;
label_4cbe54:
    // 0x4cbe54: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4cbe54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cbe58: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4cbe58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cbe5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cbe5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cbe60: 0x3e00008  jr          $ra
    ctx->pc = 0x4CBE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBE60u;
        // 0x4cbe64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CBE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CBE68u;
}
