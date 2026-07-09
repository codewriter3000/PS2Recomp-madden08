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

// Function: FUN_004e5b08
// Address: 0x4e5b08 - 0x4e5d14
void FUN_004e5b08_0x4e5b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e5b08_0x4e5b08");
#endif

    switch (ctx->pc) {
        case 0x4e5b34u: goto label_4e5b34;
        case 0x4e5b60u: goto label_4e5b60;
        case 0x4e5b70u: goto label_4e5b70;
        case 0x4e5b84u: goto label_4e5b84;
        case 0x4e5c00u: goto label_4e5c00;
        case 0x4e5c28u: goto label_4e5c28;
        case 0x4e5c50u: goto label_4e5c50;
        case 0x4e5ce4u: goto label_4e5ce4;
        default: break;
    }

    ctx->pc = 0x4e5b08u;

    // 0x4e5b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e5b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e5b0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e5b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5b10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e5b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e5b14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e5b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e5b18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e5b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5b1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e5b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e5b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5b24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4e5b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5b28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4e5b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4e5b2c: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E5B2Cu;
    SET_GPR_U32(ctx, 31, 0x4E5B34u);
    ctx->pc = 0x4E5B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B2Cu;
    // 0x4e5b30: 0x8e13031c  lw          $s3, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E5B2Cu, 0x4E5B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B34u;
label_4e5b34:
    // 0x4e5b34: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4e5b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e5b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5b3c: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E5B3Cu;
    {
        const bool branch_taken_0x4e5b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e5b3c) {
            ctx->pc = 0x4E5B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5B3Cu;
            // 0x4e5b40: 0x92110009  lbu         $s1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5B88u;
            goto label_4e5b88;
        }
    }
    ctx->pc = 0x4E5B44u;
    // 0x4e5b44: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5b48: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4e5b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4e5b4c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E5B4Cu;
    {
        const bool branch_taken_0x4e5b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5B4Cu;
        // 0x4e5b50: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5b4c) {
            ctx->pc = 0x4E5B84u;
            goto label_4e5b84;
        }
    }
    ctx->pc = 0x4E5B54u;
    // 0x4e5b54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e5b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e5b58: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4E5B58u;
    SET_GPR_U32(ctx, 31, 0x4E5B60u);
    ctx->pc = 0x4E5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B58u;
    // 0x4e5b5c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4E5B58u, 0x4E5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B60u;
label_4e5b60:
    // 0x4e5b60: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5B60u;
    {
        const bool branch_taken_0x4e5b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e5b60) {
            ctx->pc = 0x4E5B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5B60u;
            // 0x4e5b64: 0x92110009  lbu         $s1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5B88u;
            goto label_4e5b88;
        }
    }
    ctx->pc = 0x4E5B68u;
    // 0x4e5b68: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E5B68u;
    SET_GPR_U32(ctx, 31, 0x4E5B70u);
    ctx->pc = 0x4E5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B68u;
    // 0x4e5b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E5B68u, 0x4E5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B70u;
label_4e5b70:
    // 0x4e5b70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E5B70u;
    {
        const bool branch_taken_0x4e5b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5B70u;
        // 0x4e5b74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5b70) {
            ctx->pc = 0x4E5B84u;
            goto label_4e5b84;
        }
    }
    ctx->pc = 0x4E5B78u;
    // 0x4e5b78: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4e5b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e5b7c: 0xc147406  jal         func_51D018
    ctx->pc = 0x4E5B7Cu;
    SET_GPR_U32(ctx, 31, 0x4E5B84u);
    ctx->pc = 0x4E5B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B7Cu;
    // 0x4e5b80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4E5B7Cu, 0x4E5B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B84u;
label_4e5b84:
    // 0x4e5b84: 0x92110009  lbu         $s1, 0x9($s0)
    ctx->pc = 0x4e5b84u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_4e5b88:
    // 0x4e5b88: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4e5b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e5b8c: 0x1625001e  bne         $s1, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4E5B8Cu;
    {
        const bool branch_taken_0x4e5b8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x4E5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5B8Cu;
        // 0x4e5b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5b8c) {
            ctx->pc = 0x4E5C08u;
            goto label_4e5c08;
        }
    }
    ctx->pc = 0x4E5B94u;
    // 0x4e5b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5b98: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e5b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e5b9c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e5b9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e5ba0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e5ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e5ba4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4e5ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e5ba8: 0x2405f7ff  addiu       $a1, $zero, -0x801
    ctx->pc = 0x4e5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x4e5bac: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e5bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e5bb0: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x4e5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x4e5bb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e5bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e5bb8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e5bb8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e5bbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e5bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e5bc0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e5bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5bc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5bc8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e5bc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e5bcc: 0x8e0601d0  lw          $a2, 0x1D0($s0)
    ctx->pc = 0x4e5bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4e5bd0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e5bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e5bd4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4e5bd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5bd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e5bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e5bdc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4e5bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e5be0: 0x0  nop
    ctx->pc = 0x4e5be0u;
    // NOP
    // 0x4e5be4: 0x0  nop
    ctx->pc = 0x4e5be4u;
    // NOP
    // 0x4e5be8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e5be8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e5bec: 0xae06020c  sw          $a2, 0x20C($s0)
    ctx->pc = 0x4e5becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 6));
    // 0x4e5bf0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e5bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e5bf4: 0xae060210  sw          $a2, 0x210($s0)
    ctx->pc = 0x4e5bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 6));
    // 0x4e5bf8: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4E5BF8u;
    SET_GPR_U32(ctx, 31, 0x4E5C00u);
    ctx->pc = 0x4E5BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5BF8u;
    // 0x4e5bfc: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4E5BF8u, 0x4E5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5C00u;
label_4e5c00:
    // 0x4e5c00: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4E5C00u;
    {
        const bool branch_taken_0x4e5c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C00u;
        // 0x4e5c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c00) {
            ctx->pc = 0x4E5CBCu;
            goto label_4e5cbc;
        }
    }
    ctx->pc = 0x4E5C08u;
label_4e5c08:
    // 0x4e5c08: 0x52220009  beql        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5C08u;
    {
        const bool branch_taken_0x4e5c08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e5c08) {
            ctx->pc = 0x4E5C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5C08u;
            // 0x4e5c0c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5C30u;
            goto label_4e5c30;
        }
    }
    ctx->pc = 0x4E5C10u;
    // 0x4e5c10: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4e5c10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e5c14: 0x10510027  beq         $v0, $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E5C14u;
    {
        const bool branch_taken_0x4e5c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C14u;
        // 0x4e5c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c14) {
            ctx->pc = 0x4E5CB4u;
            goto label_4e5cb4;
        }
    }
    ctx->pc = 0x4E5C1Cu;
    // 0x4e5c1c: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x4e5c1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e5c20: 0xc139564  jal         func_4E5590
    ctx->pc = 0x4E5C20u;
    SET_GPR_U32(ctx, 31, 0x4E5C28u);
    ctx->pc = 0x4E5C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5C20u;
    // 0x4e5c24: 0x92660002  lbu         $a2, 0x2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5590u, 0x4E5C20u, 0x4E5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5C28u;
label_4e5c28:
    // 0x4e5c28: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4E5C28u;
    {
        const bool branch_taken_0x4e5c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C28u;
        // 0x4e5c2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c28) {
            ctx->pc = 0x4E5CBCu;
            goto label_4e5cbc;
        }
    }
    ctx->pc = 0x4E5C30u;
label_4e5c30:
    // 0x4e5c30: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e5c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e5c34: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4E5C34u;
    {
        const bool branch_taken_0x4e5c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C34u;
        // 0x4e5c38: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c34) {
            ctx->pc = 0x4E5CB8u;
            goto label_4e5cb8;
        }
    }
    ctx->pc = 0x4E5C3Cu;
    // 0x4e5c3c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4e5c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4e5c40: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e5c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e5c44: 0xa2050009  sb          $a1, 0x9($s0)
    ctx->pc = 0x4e5c44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x4e5c48: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E5C48u;
    SET_GPR_U32(ctx, 31, 0x4E5C50u);
    ctx->pc = 0x4E5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5C48u;
    // 0x4e5c4c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E5C48u, 0x4E5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5C50u;
label_4e5c50:
    // 0x4e5c50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e5c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e5c54: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x4e5c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x4e5c58: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4E5C58u;
    {
        const bool branch_taken_0x4e5c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e5c58) {
            ctx->pc = 0x4E5C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5C58u;
            // 0x4e5c5c: 0xa2110214  sb          $s1, 0x214($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5C84u;
            goto label_4e5c84;
        }
    }
    ctx->pc = 0x4E5C60u;
    // 0x4e5c60: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4e5c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e5c64: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e5c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e5c68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e5c68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e5c6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e5c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e5c70: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x4e5c70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x4e5c74: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4e5c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4e5c78: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e5c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e5c7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4E5C7Cu;
    {
        const bool branch_taken_0x4e5c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C7Cu;
        // 0x4e5c80: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c7c) {
            ctx->pc = 0x4E5CB4u;
            goto label_4e5cb4;
        }
    }
    ctx->pc = 0x4E5C84u;
label_4e5c84:
    // 0x4e5c84: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e5c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e5c88: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e5c88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e5c8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e5c8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e5c90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e5c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e5c94: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e5c94u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e5c98: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e5c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e5c9c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e5c9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e5ca0: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x4e5ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4e5ca4: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4e5ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4e5ca8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e5ca8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e5cac: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4e5cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4e5cb0: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4e5cb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4e5cb4:
    // 0x4e5cb4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4e5cb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e5cb8:
    // 0x4e5cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e5cbc:
    // 0x4e5cbc: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E5CBCu;
    {
        const bool branch_taken_0x4e5cbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5CBCu;
        // 0x4e5cc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5cbc) {
            ctx->pc = 0x4E5CF8u;
            goto label_4e5cf8;
        }
    }
    ctx->pc = 0x4E5CC4u;
    // 0x4e5cc4: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x4e5cc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e5cc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e5cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ccc: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4e5cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e5cd0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x4e5cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x4e5cd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5CD4u;
    {
        const bool branch_taken_0x4e5cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5CD4u;
        // 0x4e5cd8: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5cd4) {
            ctx->pc = 0x4E5CE4u;
            goto label_4e5ce4;
        }
    }
    ctx->pc = 0x4E5CDCu;
    // 0x4e5cdc: 0xc170924  jal         func_5C2490
    ctx->pc = 0x4E5CDCu;
    SET_GPR_U32(ctx, 31, 0x4E5CE4u);
    ctx->pc = 0x4E5CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5CDCu;
    // 0x4e5ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2490u, 0x4E5CDCu, 0x4E5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5CE4u;
label_4e5ce4:
    // 0x4e5ce4: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4e5ce4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e5ce8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4e5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e5cec: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E5CECu;
    {
        const bool branch_taken_0x4e5cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e5cec) {
            ctx->pc = 0x4E5CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5CECu;
            // 0x4e5cf0: 0xa2120009  sb          $s2, 0x9($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5CF4u;
            goto label_4e5cf4;
        }
    }
    ctx->pc = 0x4E5CF4u;
label_4e5cf4:
    // 0x4e5cf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4e5cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4e5cf8:
    // 0x4e5cf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e5cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5cfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e5cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e5d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5d04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4e5d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D0Cu;
        // 0x4e5d10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5D14u;
}
