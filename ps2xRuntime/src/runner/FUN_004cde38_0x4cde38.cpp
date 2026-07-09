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

// Function: FUN_004cde38
// Address: 0x4cde38 - 0x4cdf40
void FUN_004cde38_0x4cde38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cde38_0x4cde38");
#endif

    switch (ctx->pc) {
        case 0x4cde7cu: goto label_4cde7c;
        case 0x4cdeb4u: goto label_4cdeb4;
        case 0x4cded4u: goto label_4cded4;
        case 0x4cdef4u: goto label_4cdef4;
        case 0x4cdf20u: goto label_4cdf20;
        case 0x4cdf28u: goto label_4cdf28;
        default: break;
    }

    ctx->pc = 0x4cde38u;

    // 0x4cde38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4cde38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4cde3c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4cde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4cde40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4cde40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4cde44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4cde44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4cde48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cde48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cde4c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4cde4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4cde50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cde50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cde54: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4cde54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4cde58: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4cde58u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cde5c: 0x14820033  bne         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4CDE5Cu;
    {
        const bool branch_taken_0x4cde5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CDE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDE5Cu;
        // 0x4cde60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cde5c) {
            ctx->pc = 0x4CDF2Cu;
            goto label_4cdf2c;
        }
    }
    ctx->pc = 0x4CDE64u;
    // 0x4cde64: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4cde64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cde68: 0x92420032  lbu         $v0, 0x32($s2)
    ctx->pc = 0x4cde68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
    // 0x4cde6c: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x4CDE6Cu;
    {
        const bool branch_taken_0x4cde6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cde6c) {
            ctx->pc = 0x4CDE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDE6Cu;
            // 0x4cde70: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDF30u;
            goto label_4cdf30;
        }
    }
    ctx->pc = 0x4CDE74u;
    // 0x4cde74: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CDE74u;
    SET_GPR_U32(ctx, 31, 0x4CDE7Cu);
    ctx->pc = 0x4CDE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDE74u;
    // 0x4cde78: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CDE74u, 0x4CDE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDE7Cu;
label_4cde7c:
    // 0x4cde7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4cde7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cde80: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4cde80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4cde84: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x4CDE84u;
    {
        const bool branch_taken_0x4cde84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cde84) {
            ctx->pc = 0x4CDE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDE84u;
            // 0x4cde88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDF2Cu;
            goto label_4cdf2c;
        }
    }
    ctx->pc = 0x4CDE8Cu;
    // 0x4cde8c: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x4cde8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4cde90: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CDE90u;
    {
        const bool branch_taken_0x4cde90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CDE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDE90u;
        // 0x4cde94: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cde90) {
            ctx->pc = 0x4CDEACu;
            goto label_4cdeac;
        }
    }
    ctx->pc = 0x4CDE98u;
    // 0x4cde98: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4CDE98u;
    {
        const bool branch_taken_0x4cde98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CDE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDE98u;
        // 0x4cde9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cde98) {
            ctx->pc = 0x4CDF2Cu;
            goto label_4cdf2c;
        }
    }
    ctx->pc = 0x4CDEA0u;
    // 0x4cdea0: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x4cdea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x4cdea4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CDEA4u;
    {
        const bool branch_taken_0x4cdea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cdea4) {
            ctx->pc = 0x4CDEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDEA4u;
            // 0x4cdea8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDF30u;
            goto label_4cdf30;
        }
    }
    ctx->pc = 0x4CDEACu;
label_4cdeac:
    // 0x4cdeac: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CDEACu;
    SET_GPR_U32(ctx, 31, 0x4CDEB4u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CDEACu, 0x4CDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDEB4u;
label_4cdeb4:
    // 0x4cdeb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cdeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cdeb8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4cdeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cdebc: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4cdebcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cdec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cdec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdec4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4cdec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4cdec8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4cdec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4cdecc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CDECCu;
    SET_GPR_U32(ctx, 31, 0x4CDED4u);
    ctx->pc = 0x4CDED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDECCu;
    // 0x4cded0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CDECCu, 0x4CDED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDED4u;
label_4cded4:
    // 0x4cded4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cded4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cded8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cded8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cdedc: 0x2407006d  addiu       $a3, $zero, 0x6D
    ctx->pc = 0x4cdedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x4cdee0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cdee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cdee4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cdee4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdee8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cdee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cdeec: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CDEECu;
    SET_GPR_U32(ctx, 31, 0x4CDEF4u);
    ctx->pc = 0x4CDEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDEECu;
    // 0x4cdef0: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CDEECu, 0x4CDEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDEF4u;
label_4cdef4:
    // 0x4cdef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cdef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cdef8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4cdef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4cdefc: 0xa2420008  sb          $v0, 0x8($s2)
    ctx->pc = 0x4cdefcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cdf00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4cdf00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdf04: 0xa2020179  sb          $v0, 0x179($s0)
    ctx->pc = 0x4cdf04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 377), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cdf08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4cdf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdf0c: 0xa2400009  sb          $zero, 0x9($s2)
    ctx->pc = 0x4cdf0cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cdf10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4cdf10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdf14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4cdf14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdf18: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4CDF18u;
    SET_GPR_U32(ctx, 31, 0x4CDF20u);
    ctx->pc = 0x4CDF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDF18u;
    // 0x4cdf1c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4CDF18u, 0x4CDF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDF20u;
label_4cdf20:
    // 0x4cdf20: 0xc132ffc  jal         func_4CBFF0
    ctx->pc = 0x4CDF20u;
    SET_GPR_U32(ctx, 31, 0x4CDF28u);
    ctx->pc = 0x4CDF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDF20u;
    // 0x4cdf24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBFF0u, 0x4CDF20u, 0x4CDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDF28u;
label_4cdf28:
    // 0x4cdf28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4cdf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4cdf2c:
    // 0x4cdf2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4cdf2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4cdf30:
    // 0x4cdf30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4cdf30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cdf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cdf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cdf38: 0x3e00008  jr          $ra
    ctx->pc = 0x4CDF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CDF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDF38u;
        // 0x4cdf3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CDF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CDF40u;
}
