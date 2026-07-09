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

// Function: sub_00548A50
// Address: 0x548a50 - 0x548f68
void sub_00548A50_0x548a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00548A50_0x548a50");
#endif

    switch (ctx->pc) {
        case 0x548a8cu: goto label_548a8c;
        case 0x548aacu: goto label_548aac;
        case 0x548accu: goto label_548acc;
        case 0x548ae4u: goto label_548ae4;
        case 0x548af8u: goto label_548af8;
        case 0x548b0cu: goto label_548b0c;
        case 0x548b1cu: goto label_548b1c;
        case 0x548b34u: goto label_548b34;
        case 0x548b54u: goto label_548b54;
        case 0x548b70u: goto label_548b70;
        case 0x548c88u: goto label_548c88;
        case 0x548cb0u: goto label_548cb0;
        case 0x548d14u: goto label_548d14;
        case 0x548d90u: goto label_548d90;
        case 0x548dacu: goto label_548dac;
        case 0x548e3cu: goto label_548e3c;
        case 0x548eb8u: goto label_548eb8;
        case 0x548f0cu: goto label_548f0c;
        default: break;
    }

    ctx->pc = 0x548a50u;

label_548a50:
    // 0x548a50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x548a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x548a54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x548a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548a58: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x548a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x548a5c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x548a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x548a60: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x548a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x548a64: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x548a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x548a68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x548a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548a6c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x548a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x548a70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x548a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x548a74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x548a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548a78: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x548a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x548a7c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x548a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x548a80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x548a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x548a84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x548A84u;
    SET_GPR_U32(ctx, 31, 0x548A8Cu);
    ctx->pc = 0x548A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548A84u;
    // 0x548a88: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x548A84u, 0x548A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548A8Cu;
label_548a8c:
    // 0x548a8c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x548a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x548a90: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x548a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x548a94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x548a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x548a98: 0x24a54180  addiu       $a1, $a1, 0x4180
    ctx->pc = 0x548a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16768));
    // 0x548a9c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x548a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x548aa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x548aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x548AA4u;
    SET_GPR_U32(ctx, 31, 0x548AACu);
    ctx->pc = 0x548AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548AA4u;
    // 0x548aa8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x548AA4u, 0x548AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548AACu;
label_548aac:
    // 0x548aac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x548aacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548ab0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x548ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548ab4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x548AB4u;
    {
        const bool branch_taken_0x548ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x548AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548AB4u;
        // 0x548ab8: 0x97b30000  lhu         $s3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548ab4) {
            ctx->pc = 0x548AD0u;
            goto label_548ad0;
        }
    }
    ctx->pc = 0x548ABCu;
    // 0x548abc: 0x24040b2c  addiu       $a0, $zero, 0xB2C
    ctx->pc = 0x548abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2860));
    // 0x548ac0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x548ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548ac4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x548AC4u;
    SET_GPR_U32(ctx, 31, 0x548ACCu);
    ctx->pc = 0x548AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548AC4u;
    // 0x548ac8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x548AC4u, 0x548ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548ACCu;
label_548acc:
    // 0x548acc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x548accu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_548ad0:
    // 0x548ad0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x548ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x548ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548ad8: 0x24060b2c  addiu       $a2, $zero, 0xB2C
    ctx->pc = 0x548ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2860));
    // 0x548adc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x548ADCu;
    SET_GPR_U32(ctx, 31, 0x548AE4u);
    ctx->pc = 0x548AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548ADCu;
    // 0x548ae0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x548ADCu, 0x548AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548AE4u;
label_548ae4:
    // 0x548ae4: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x548ae4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548ae8: 0x16800015  bnez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x548AE8u;
    {
        const bool branch_taken_0x548ae8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x548AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548AE8u;
        // 0x548aec: 0xa6330004  sh          $s3, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548ae8) {
            ctx->pc = 0x548B40u;
            goto label_548b40;
        }
    }
    ctx->pc = 0x548AF0u;
    // 0x548af0: 0x3c14008b  lui         $s4, 0x8B
    ctx->pc = 0x548af0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)139 << 16));
    // 0x548af4: 0x2413001a  addiu       $s3, $zero, 0x1A
    ctx->pc = 0x548af4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_548af8:
    // 0x548af8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x548af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548afc: 0x268541c8  addiu       $a1, $s4, 0x41C8
    ctx->pc = 0x548afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16840));
    // 0x548b00: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x548b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548b04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x548B04u;
    SET_GPR_U32(ctx, 31, 0x548B0Cu);
    ctx->pc = 0x548B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548B04u;
    // 0x548b08: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x548B04u, 0x548B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548B0Cu;
label_548b0c:
    // 0x548b0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x548B0Cu;
    {
        const bool branch_taken_0x548b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x548B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548B0Cu;
        // 0x548b10: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548b0c) {
            ctx->pc = 0x548B44u;
            goto label_548b44;
        }
    }
    ctx->pc = 0x548B14u;
    // 0x548b14: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x548B14u;
    SET_GPR_U32(ctx, 31, 0x548B1Cu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x548B14u, 0x548B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548B1Cu;
label_548b1c:
    // 0x548b1c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x548B1Cu;
    {
        const bool branch_taken_0x548b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x548b1c) {
            ctx->pc = 0x548B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548B1Cu;
            // 0x548b20: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548B24u;
            goto label_548b24;
        }
    }
    ctx->pc = 0x548B24u;
label_548b24:
    // 0x548b24: 0x2131018  mult        $v0, $s0, $s3
    ctx->pc = 0x548b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x548b28: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x548b28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x548b2c: 0xc1524a2  jal         func_549288
    ctx->pc = 0x548B2Cu;
    SET_GPR_U32(ctx, 31, 0x548B34u);
    ctx->pc = 0x548B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548B2Cu;
    // 0x548b30: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549288u, 0x548B2Cu, 0x548B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548B34u;
label_548b34:
    // 0x548b34: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x548b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x548b38: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x548B38u;
    {
        const bool branch_taken_0x548b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548B38u;
        // 0x548b3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x548b38) {
            ctx->pc = 0x548AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548af8;
        }
    }
    ctx->pc = 0x548B40u;
label_548b40:
    // 0x548b40: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x548b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_548b44:
    // 0x548b44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x548B44u;
    {
        const bool branch_taken_0x548b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x548b44) {
            ctx->pc = 0x548B54u;
            goto label_548b54;
        }
    }
    ctx->pc = 0x548B4Cu;
    // 0x548b4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x548B4Cu;
    SET_GPR_U32(ctx, 31, 0x548B54u);
    ctx->pc = 0x548B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548B4Cu;
    // 0x548b50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x548B4Cu, 0x548B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548B54u;
label_548b54:
    // 0x548b54: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x548b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x548b58: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x548b58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x548b5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x548b5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x548b60: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x548b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x548b64: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x548b64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x548b68: 0xc1524c2  jal         func_549308
    ctx->pc = 0x548B68u;
    SET_GPR_U32(ctx, 31, 0x548B70u);
    ctx->pc = 0x548B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548B68u;
    // 0x548b6c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x549308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549308u, 0x548B68u, 0x548B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548B70u;
label_548b70:
    // 0x548b70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x548b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548b74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x548b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548b78: 0x10a40014  beq         $a1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x548B78u;
    {
        const bool branch_taken_0x548b78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x548B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548B78u;
        // 0x548b7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548b78) {
            ctx->pc = 0x548BCCu;
            goto label_548bcc;
        }
    }
    ctx->pc = 0x548B80u;
    // 0x548b80: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x548B80u;
    {
        const bool branch_taken_0x548b80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x548B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548B80u;
        // 0x548b84: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x548b80) {
            ctx->pc = 0x548B98u;
            goto label_548b98;
        }
    }
    ctx->pc = 0x548B88u;
    // 0x548b88: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x548B88u;
    {
        const bool branch_taken_0x548b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548B88u;
        // 0x548b8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548b88) {
            ctx->pc = 0x548C54u;
            goto label_548c54;
        }
    }
    ctx->pc = 0x548B90u;
    // 0x548b90: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x548B90u;
    {
        const bool branch_taken_0x548b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548B90u;
        // 0x548b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548b90) {
            ctx->pc = 0x548C0Cu;
            goto label_548c0c;
        }
    }
    ctx->pc = 0x548B98u;
label_548b98:
    // 0x548b98: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x548b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x548b9c: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x548b9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x548ba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x548ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x548ba4: 0x24021518  addiu       $v0, $zero, 0x1518
    ctx->pc = 0x548ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5400));
    // 0x548ba8: 0x24031c20  addiu       $v1, $zero, 0x1C20
    ctx->pc = 0x548ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7200));
    // 0x548bac: 0xa2240014  sb          $a0, 0x14($s1)
    ctx->pc = 0x548bacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x548bb0: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x548bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x548bb4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x548bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x548bb8: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x548bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x548bbc: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x548bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x548bc0: 0xa6200006  sh          $zero, 0x6($s1)
    ctx->pc = 0x548bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x548bc4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x548BC4u;
    {
        const bool branch_taken_0x548bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548BC4u;
        // 0x548bc8: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548bc4) {
            ctx->pc = 0x548C54u;
            goto label_548c54;
        }
    }
    ctx->pc = 0x548BCCu;
label_548bcc:
    // 0x548bcc: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x548bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x548bd0: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x548bd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x548bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x548bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x548bd8: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x548bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x548bdc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x548bdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x548be0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x548be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x548be4: 0x24031c20  addiu       $v1, $zero, 0x1C20
    ctx->pc = 0x548be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7200));
    // 0x548be8: 0x24042328  addiu       $a0, $zero, 0x2328
    ctx->pc = 0x548be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    // 0x548bec: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x548becu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x548bf0: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x548bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x548bf4: 0xa2250014  sb          $a1, 0x14($s1)
    ctx->pc = 0x548bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 5));
    // 0x548bf8: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x548bf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x548bfc: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x548bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x548c00: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x548c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
    // 0x548c04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x548C04u;
    {
        const bool branch_taken_0x548c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548C04u;
        // 0x548c08: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548c04) {
            ctx->pc = 0x548C54u;
            goto label_548c54;
        }
    }
    ctx->pc = 0x548C0Cu;
label_548c0c:
    // 0x548c0c: 0x3c013e57  lui         $at, 0x3E57
    ctx->pc = 0x548c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15959 << 16));
    // 0x548c10: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x548c10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x548c14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x548c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x548c18: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x548c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x548c1c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x548c1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x548c20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x548c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x548c24: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x548c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x548c28: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x548c28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x548c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x548c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x548c30: 0x24031518  addiu       $v1, $zero, 0x1518
    ctx->pc = 0x548c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5400));
    // 0x548c34: 0x24041770  addiu       $a0, $zero, 0x1770
    ctx->pc = 0x548c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x548c38: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x548c38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x548c3c: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x548c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x548c40: 0xa6250006  sh          $a1, 0x6($s1)
    ctx->pc = 0x548c40u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x548c44: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x548c44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x548c48: 0xe6220020  swc1        $f2, 0x20($s1)
    ctx->pc = 0x548c48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x548c4c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x548c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x548c50: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x548c50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
label_548c54:
    // 0x548c54: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x548c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x548c58: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x548c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x548c5c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x548c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x548c60: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x548c60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x548c64: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x548c64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x548c68: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x548c68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x548c6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x548c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x548c70: 0x3e00008  jr          $ra
    ctx->pc = 0x548C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548C70u;
        // 0x548c74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548C78u;
    // 0x548c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x548c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x548c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548c80: 0xc152294  jal         func_548A50
    ctx->pc = 0x548C80u;
    SET_GPR_U32(ctx, 31, 0x548C88u);
    ctx->pc = 0x548A50u;
    goto label_548a50;
    ctx->pc = 0x548C88u;
label_548c88:
    // 0x548c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548c8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x548c8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548c90: 0x3e00008  jr          $ra
    ctx->pc = 0x548C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548C90u;
        // 0x548c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548C98u;
    // 0x548c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x548c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x548c9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x548c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x548ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548ca4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x548ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548ca8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x548CA8u;
    SET_GPR_U32(ctx, 31, 0x548CB0u);
    ctx->pc = 0x548CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548CA8u;
    // 0x548cac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x548CA8u, 0x548CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548CB0u;
label_548cb0:
    // 0x548cb0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x548cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x548cb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x548cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548cb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x548cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x548CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548CC0u;
        // 0x548cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548CC8u;
    // 0x548cc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x548cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x548ccc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x548cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x548cd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x548cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x548cd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x548cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548cd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x548cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x548cdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x548cdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548ce0: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x548CE0u;
    {
        const bool branch_taken_0x548ce0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x548CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548CE0u;
        // 0x548ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548ce0) {
            ctx->pc = 0x548D80u;
            goto label_548d80;
        }
    }
    ctx->pc = 0x548CE8u;
    // 0x548ce8: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x548ce8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x548cec: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x548cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x548cf0: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x548cf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x548cf4: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x548cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x548cf8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x548cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548cfc: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x548cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x548d00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x548d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548d04: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x548d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x548d08: 0x3012  mflo        $a2
    ctx->pc = 0x548d08u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x548d0c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x548D0Cu;
    SET_GPR_U32(ctx, 31, 0x548D14u);
    ctx->pc = 0x548D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548D0Cu;
    // 0x548d10: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x548D0Cu, 0x548D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548D14u;
label_548d14:
    // 0x548d14: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x548d14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x548d18: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x548d18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x548d1c: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x548d1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x548d20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x548d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548d24: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x548d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x548d28: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x548d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x548d2c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x548d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x548d30: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x548d30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x548d34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x548d34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x548d38: 0x0  nop
    ctx->pc = 0x548d38u;
    // NOP
    // 0x548d3c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x548D3Cu;
    {
        const bool branch_taken_0x548d3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x548D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548D3Cu;
        // 0x548d40: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548d3c) {
            ctx->pc = 0x548D48u;
            goto label_548d48;
        }
    }
    ctx->pc = 0x548D44u;
    // 0x548d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x548d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_548d48:
    // 0x548d48: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x548d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x548d4c: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x548d4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x548d50: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x548d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x548d54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x548d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548d58: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x548d58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x548d5c: 0x9643000c  lhu         $v1, 0xC($s2)
    ctx->pc = 0x548d5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x548d60: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x548d60u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x548d64: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x548d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x548d68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x548d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x548d6c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x548D6Cu;
    {
        const bool branch_taken_0x548d6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x548D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548D6Cu;
        // 0x548d70: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548d6c) {
            ctx->pc = 0x548D78u;
            goto label_548d78;
        }
    }
    ctx->pc = 0x548D74u;
    // 0x548d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x548d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_548d78:
    // 0x548d78: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x548D78u;
    {
        const bool branch_taken_0x548d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548D78u;
        // 0x548d7c: 0x2048025  or          $s0, $s0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548d78) {
            ctx->pc = 0x548DB0u;
            goto label_548db0;
        }
    }
    ctx->pc = 0x548D80u;
label_548d80:
    // 0x548d80: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x548d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x548d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x548d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548d88: 0xc206886  jal         func_81A218
    ctx->pc = 0x548D88u;
    SET_GPR_U32(ctx, 31, 0x548D90u);
    ctx->pc = 0x548D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548D88u;
    // 0x548d8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x548D88u, 0x548D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548D90u;
label_548d90:
    // 0x548d90: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x548d90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x548d94: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x548d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x548d98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x548d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548d9c: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x548d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x548da0: 0x2812  mflo        $a1
    ctx->pc = 0x548da0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x548da4: 0xc206886  jal         func_81A218
    ctx->pc = 0x548DA4u;
    SET_GPR_U32(ctx, 31, 0x548DACu);
    ctx->pc = 0x548DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548DA4u;
    // 0x548da8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x548DA4u, 0x548DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548DACu;
label_548dac:
    // 0x548dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x548dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_548db0:
    // 0x548db0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x548db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548db4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x548db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x548db8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x548db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x548dbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x548dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x548DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548DC4u;
        // 0x548dc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548DCCu;
    // 0x548dcc: 0x0  nop
    ctx->pc = 0x548dccu;
    // NOP
    // 0x548dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x548dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x548dd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x548dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548ddc: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x548ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x548de0: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x548de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x548de4: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x548de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x548de8: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x548de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x548dec: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x548decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x548df0: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x548df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x548df4: 0x6847001f  ldl         $a3, 0x1F($v0)
    ctx->pc = 0x548df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x548df8: 0x6c470018  ldr         $a3, 0x18($v0)
    ctx->pc = 0x548df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x548dfc: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x548dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e00: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x548e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e04: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x548e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e08: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x548e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e0c: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x548e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e10: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x548e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e14: 0xb0a7001f  sdl         $a3, 0x1F($a1)
    ctx->pc = 0x548e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e18: 0xb4a70018  sdr         $a3, 0x18($a1)
    ctx->pc = 0x548e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e1c: 0x68430027  ldl         $v1, 0x27($v0)
    ctx->pc = 0x548e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x548e20: 0x6c430020  ldr         $v1, 0x20($v0)
    ctx->pc = 0x548e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x548e24: 0xb0a30027  sdl         $v1, 0x27($a1)
    ctx->pc = 0x548e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e28: 0xb4a30020  sdr         $v1, 0x20($a1)
    ctx->pc = 0x548e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e2c: 0x24a40028  addiu       $a0, $a1, 0x28
    ctx->pc = 0x548e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x548e30: 0x24060b2c  addiu       $a2, $zero, 0xB2C
    ctx->pc = 0x548e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2860));
    // 0x548e34: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x548E34u;
    SET_GPR_U32(ctx, 31, 0x548E3Cu);
    ctx->pc = 0x548E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548E34u;
    // 0x548e38: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x548E34u, 0x548E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548E3Cu;
label_548e3c:
    // 0x548e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x548e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548e44: 0x3e00008  jr          $ra
    ctx->pc = 0x548E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548E44u;
        // 0x548e48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548E4Cu;
    // 0x548e4c: 0x0  nop
    ctx->pc = 0x548e4cu;
    // NOP
    // 0x548e50: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x548e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x548e54: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x548e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x548e58: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x548e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x548e5c: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x548e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x548e60: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x548e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x548e64: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x548e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x548e68: 0x68a7001f  ldl         $a3, 0x1F($a1)
    ctx->pc = 0x548e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x548e6c: 0x6ca70018  ldr         $a3, 0x18($a1)
    ctx->pc = 0x548e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x548e70: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x548e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e74: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x548e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e78: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x548e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e7c: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x548e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e80: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x548e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e84: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x548e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e88: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x548e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e8c: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x548e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e90: 0x68a20027  ldl         $v0, 0x27($a1)
    ctx->pc = 0x548e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x548e94: 0x6ca20020  ldr         $v0, 0x20($a1)
    ctx->pc = 0x548e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x548e98: 0xb0820027  sdl         $v0, 0x27($a0)
    ctx->pc = 0x548e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548e9c: 0xb4820020  sdr         $v0, 0x20($a0)
    ctx->pc = 0x548e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ea0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x548ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x548ea4: 0x24a30028  addiu       $v1, $a1, 0x28
    ctx->pc = 0x548ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x548ea8: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x548ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x548eac: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x548eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x548eb0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x548EB0u;
    {
        const bool branch_taken_0x548eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548EB0u;
        // 0x548eb4: 0x24a50b48  addiu       $a1, $a1, 0xB48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548eb0) {
            ctx->pc = 0x548F0Cu;
            goto label_548f0c;
        }
    }
    ctx->pc = 0x548EB8u;
label_548eb8:
    // 0x548eb8: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x548eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x548ebc: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x548ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x548ec0: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x548ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x548ec4: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x548ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x548ec8: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x548ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x548ecc: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x548eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x548ed0: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x548ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x548ed4: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x548ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x548ed8: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x548ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548edc: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x548edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ee0: 0xb082000f  sdl         $v0, 0xF($a0)
    ctx->pc = 0x548ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ee4: 0xb4820008  sdr         $v0, 0x8($a0)
    ctx->pc = 0x548ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ee8: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x548ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548eec: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x548eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ef0: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x548ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ef4: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x548ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548ef8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x548ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x548efc: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x548EFCu;
    {
        const bool branch_taken_0x548efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x548F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548EFCu;
        // 0x548f00: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548efc) {
            ctx->pc = 0x548EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548eb8;
        }
    }
    ctx->pc = 0x548F04u;
    // 0x548f04: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x548F04u;
    {
        const bool branch_taken_0x548f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x548f04) {
            ctx->pc = 0x548F38u;
            goto label_548f38;
        }
    }
    ctx->pc = 0x548F0Cu;
label_548f0c:
    // 0x548f0c: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x548f0cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x548f10: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x548f10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x548f14: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x548f14u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x548f18: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x548f18u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x548f1c: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x548f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x548f20: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x548f20u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x548f24: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x548f24u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x548f28: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x548f28u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x548f2c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x548f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x548f30: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x548F30u;
    {
        const bool branch_taken_0x548f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x548F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F30u;
        // 0x548f34: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548f30) {
            ctx->pc = 0x548F0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548f0c;
        }
    }
    ctx->pc = 0x548F38u;
label_548f38:
    // 0x548f38: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x548f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x548f3c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x548f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x548f40: 0x8865000b  lwl         $a1, 0xB($v1)
    ctx->pc = 0x548f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x548f44: 0x98650008  lwr         $a1, 0x8($v1)
    ctx->pc = 0x548f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x548f48: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x548f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548f4c: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x548f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x548f50: 0xa885000b  swl         $a1, 0xB($a0)
    ctx->pc = 0x548f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x548f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x548f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548f58: 0x3e00008  jr          $ra
    ctx->pc = 0x548F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F58u;
        // 0x548f5c: 0xb8850008  swr         $a1, 0x8($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548F60u;
    // 0x548f60: 0x3e00008  jr          $ra
    ctx->pc = 0x548F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548F60u;
        // 0x548f64: 0x24020b54  addiu       $v0, $zero, 0xB54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2900));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548F68u;
}
