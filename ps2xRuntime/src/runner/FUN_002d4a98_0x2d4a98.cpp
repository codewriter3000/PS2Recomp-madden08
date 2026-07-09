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

// Function: FUN_002d4a98
// Address: 0x2d4a98 - 0x2d4cb0
void FUN_002d4a98_0x2d4a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d4a98_0x2d4a98");
#endif

    switch (ctx->pc) {
        case 0x2d4ad4u: goto label_2d4ad4;
        case 0x2d4ae8u: goto label_2d4ae8;
        case 0x2d4af8u: goto label_2d4af8;
        case 0x2d4b20u: goto label_2d4b20;
        case 0x2d4b2cu: goto label_2d4b2c;
        case 0x2d4b34u: goto label_2d4b34;
        case 0x2d4b3cu: goto label_2d4b3c;
        case 0x2d4b48u: goto label_2d4b48;
        case 0x2d4b5cu: goto label_2d4b5c;
        case 0x2d4b6cu: goto label_2d4b6c;
        case 0x2d4b78u: goto label_2d4b78;
        case 0x2d4b80u: goto label_2d4b80;
        case 0x2d4b88u: goto label_2d4b88;
        case 0x2d4b98u: goto label_2d4b98;
        case 0x2d4bb4u: goto label_2d4bb4;
        case 0x2d4bbcu: goto label_2d4bbc;
        case 0x2d4bc8u: goto label_2d4bc8;
        case 0x2d4bd0u: goto label_2d4bd0;
        case 0x2d4bd8u: goto label_2d4bd8;
        case 0x2d4be8u: goto label_2d4be8;
        case 0x2d4c00u: goto label_2d4c00;
        case 0x2d4c08u: goto label_2d4c08;
        case 0x2d4c10u: goto label_2d4c10;
        case 0x2d4c18u: goto label_2d4c18;
        case 0x2d4c94u: goto label_2d4c94;
        default: break;
    }

    ctx->pc = 0x2d4a98u;

    // 0x2d4a98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d4a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d4a9c: 0x938208bd  lbu         $v0, 0x8BD($gp)
    ctx->pc = 0x2d4a9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2237)));
    // 0x2d4aa0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2d4aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2d4aa4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d4aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2d4aa8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d4aa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4aac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2d4aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2d4ab0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2d4ab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4ab4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2d4ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2d4ab8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d4ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d4abc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2d4abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2d4ac0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4AC0u;
    {
        const bool branch_taken_0x2d4ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4AC0u;
        // 0x2d4ac4: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4ac0) {
            ctx->pc = 0x2D4ADCu;
            goto label_2d4adc;
        }
    }
    ctx->pc = 0x2D4AC8u;
    // 0x2d4ac8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d4acc: 0xc0b511c  jal         func_2D4470
    ctx->pc = 0x2D4ACCu;
    SET_GPR_U32(ctx, 31, 0x2D4AD4u);
    ctx->pc = 0x2D4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4ACCu;
    // 0x2d4ad0: 0x24846fb8  addiu       $a0, $a0, 0x6FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4470u, 0x2D4ACCu, 0x2D4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4AD4u;
label_2d4ad4:
    // 0x2d4ad4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4AD4u;
    {
        const bool branch_taken_0x2d4ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4AD4u;
        // 0x2d4ad8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4ad4) {
            ctx->pc = 0x2D4AF0u;
            goto label_2d4af0;
        }
    }
    ctx->pc = 0x2D4ADCu;
label_2d4adc:
    // 0x2d4adc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d4adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d4ae0: 0xc0b511c  jal         func_2D4470
    ctx->pc = 0x2D4AE0u;
    SET_GPR_U32(ctx, 31, 0x2D4AE8u);
    ctx->pc = 0x2D4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4AE0u;
    // 0x2d4ae4: 0x24846fb8  addiu       $a0, $a0, 0x6FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4470u, 0x2D4AE0u, 0x2D4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4AE8u;
label_2d4ae8:
    // 0x2d4ae8: 0x8f9308b0  lw          $s3, 0x8B0($gp)
    ctx->pc = 0x2d4ae8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2224)));
    // 0x2d4aec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d4aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d4af0:
    // 0x2d4af0: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x2D4AF0u;
    SET_GPR_U32(ctx, 31, 0x2D4AF8u);
    ctx->pc = 0x2D4AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4AF0u;
    // 0x2d4af4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x2D4AF0u, 0x2D4AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4AF8u;
label_2d4af8:
    // 0x2d4af8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2d4af8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2d4afc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d4afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d4b00: 0x26106fd8  addiu       $s0, $s0, 0x6FD8
    ctx->pc = 0x2d4b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28632));
    // 0x2d4b04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d4b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4b08: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d4b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4b0c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2d4b0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4b10: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x2d4b10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2d4b14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d4b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4b18: 0xc1f2a20  jal         func_7CA880
    ctx->pc = 0x2D4B18u;
    SET_GPR_U32(ctx, 31, 0x2D4B20u);
    ctx->pc = 0x2D4B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B18u;
    // 0x2d4b1c: 0x24a57970  addiu       $a1, $a1, 0x7970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA880u, 0x2D4B18u, 0x2D4B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B20u;
label_2d4b20:
    // 0x2d4b20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d4b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4b24: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x2D4B24u;
    SET_GPR_U32(ctx, 31, 0x2D4B2Cu);
    ctx->pc = 0x2D4B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B24u;
    // 0x2d4b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x2D4B24u, 0x2D4B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B2Cu;
label_2d4b2c:
    // 0x2d4b2c: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x2D4B2Cu;
    SET_GPR_U32(ctx, 31, 0x2D4B34u);
    ctx->pc = 0x2D4B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B2Cu;
    // 0x2d4b30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x2D4B2Cu, 0x2D4B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B34u;
label_2d4b34:
    // 0x2d4b34: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x2D4B34u;
    SET_GPR_U32(ctx, 31, 0x2D4B3Cu);
    ctx->pc = 0x2D4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B34u;
    // 0x2d4b38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x2D4B34u, 0x2D4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B3Cu;
label_2d4b3c:
    // 0x2d4b3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2d4b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d4b40: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4B40u;
    SET_GPR_U32(ctx, 31, 0x2D4B48u);
    ctx->pc = 0x2D4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B40u;
    // 0x2d4b44: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4B40u, 0x2D4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B48u;
label_2d4b48:
    // 0x2d4b48: 0x938308bd  lbu         $v1, 0x8BD($gp)
    ctx->pc = 0x2d4b48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2237)));
    // 0x2d4b4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4B4Cu;
    {
        const bool branch_taken_0x2d4b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4b4c) {
            ctx->pc = 0x2D4B64u;
            goto label_2d4b64;
        }
    }
    ctx->pc = 0x2D4B54u;
    // 0x2d4b54: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x2D4B54u;
    SET_GPR_U32(ctx, 31, 0x2D4B5Cu);
    ctx->pc = 0x2D4B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B54u;
    // 0x2d4b58: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x2D4B54u, 0x2D4B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B5Cu;
label_2d4b5c:
    // 0x2d4b5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D4B5Cu;
    {
        const bool branch_taken_0x2d4b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4b5c) {
            ctx->pc = 0x2D4B80u;
            goto label_2d4b80;
        }
    }
    ctx->pc = 0x2D4B64u;
label_2d4b64:
    // 0x2d4b64: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x2D4B64u;
    SET_GPR_U32(ctx, 31, 0x2D4B6Cu);
    ctx->pc = 0x2D4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B64u;
    // 0x2d4b68: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x2D4B64u, 0x2D4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B6Cu;
label_2d4b6c:
    // 0x2d4b6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4B6Cu;
    {
        const bool branch_taken_0x2d4b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4b6c) {
            ctx->pc = 0x2D4B80u;
            goto label_2d4b80;
        }
    }
    ctx->pc = 0x2D4B74u;
    // 0x2d4b74: 0x0  nop
    ctx->pc = 0x2d4b74u;
    // NOP
label_2d4b78:
    // 0x2d4b78: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D4B78u;
    SET_GPR_U32(ctx, 31, 0x2D4B80u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D4B78u, 0x2D4B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B80u;
label_2d4b80:
    // 0x2d4b80: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2D4B80u;
    SET_GPR_U32(ctx, 31, 0x2D4B88u);
    ctx->pc = 0x2D4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B80u;
    // 0x2d4b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2D4B80u, 0x2D4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B88u;
label_2d4b88:
    // 0x2d4b88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4B88u;
    {
        const bool branch_taken_0x2d4b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4B88u;
        // 0x2d4b8c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4b88) {
            ctx->pc = 0x2D4BA0u;
            goto label_2d4ba0;
        }
    }
    ctx->pc = 0x2D4B90u;
    // 0x2d4b90: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4B90u;
    SET_GPR_U32(ctx, 31, 0x2D4B98u);
    ctx->pc = 0x2D4B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4B90u;
    // 0x2d4b94: 0x27a40024  addiu       $a0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4B90u, 0x2D4B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4B98u;
label_2d4b98:
    // 0x2d4b98: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D4B98u;
    {
        const bool branch_taken_0x2d4b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4B98u;
        // 0x2d4b9c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4b98) {
            ctx->pc = 0x2D4B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4b78;
        }
    }
    ctx->pc = 0x2D4BA0u;
label_2d4ba0:
    // 0x2d4ba0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2D4BA0u;
    {
        const bool branch_taken_0x2d4ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4BA0u;
        // 0x2d4ba4: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4ba0) {
            ctx->pc = 0x2D4C24u;
            goto label_2d4c24;
        }
    }
    ctx->pc = 0x2D4BA8u;
    // 0x2d4ba8: 0x8f8408c4  lw          $a0, 0x8C4($gp)
    ctx->pc = 0x2d4ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2244)));
    // 0x2d4bac: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x2D4BACu;
    SET_GPR_U32(ctx, 31, 0x2D4BB4u);
    ctx->pc = 0x2D4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4BACu;
    // 0x2d4bb0: 0x8f8508c8  lw          $a1, 0x8C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x2D4BACu, 0x2D4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4BB4u;
label_2d4bb4:
    // 0x2d4bb4: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D4BB4u;
    SET_GPR_U32(ctx, 31, 0x2D4BBCu);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D4BB4u, 0x2D4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4BBCu;
label_2d4bbc:
    // 0x2d4bbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4BBCu;
    {
        const bool branch_taken_0x2d4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4bbc) {
            ctx->pc = 0x2D4BD0u;
            goto label_2d4bd0;
        }
    }
    ctx->pc = 0x2D4BC4u;
    // 0x2d4bc4: 0x0  nop
    ctx->pc = 0x2d4bc4u;
    // NOP
label_2d4bc8:
    // 0x2d4bc8: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D4BC8u;
    SET_GPR_U32(ctx, 31, 0x2D4BD0u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D4BC8u, 0x2D4BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4BD0u;
label_2d4bd0:
    // 0x2d4bd0: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2D4BD0u;
    SET_GPR_U32(ctx, 31, 0x2D4BD8u);
    ctx->pc = 0x2D4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4BD0u;
    // 0x2d4bd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2D4BD0u, 0x2D4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4BD8u;
label_2d4bd8:
    // 0x2d4bd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4BD8u;
    {
        const bool branch_taken_0x2d4bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4BD8u;
        // 0x2d4bdc: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4bd8) {
            ctx->pc = 0x2D4BF0u;
            goto label_2d4bf0;
        }
    }
    ctx->pc = 0x2D4BE0u;
    // 0x2d4be0: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4BE0u;
    SET_GPR_U32(ctx, 31, 0x2D4BE8u);
    ctx->pc = 0x2D4BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4BE0u;
    // 0x2d4be4: 0x27a40024  addiu       $a0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4BE0u, 0x2D4BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4BE8u;
label_2d4be8:
    // 0x2d4be8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D4BE8u;
    {
        const bool branch_taken_0x2d4be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4BE8u;
        // 0x2d4bec: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4be8) {
            ctx->pc = 0x2D4BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4bc8;
        }
    }
    ctx->pc = 0x2D4BF0u;
label_2d4bf0:
    // 0x2d4bf0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D4BF0u;
    {
        const bool branch_taken_0x2d4bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4BF0u;
        // 0x2d4bf4: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4bf0) {
            ctx->pc = 0x2D4C24u;
            goto label_2d4c24;
        }
    }
    ctx->pc = 0x2D4BF8u;
    // 0x2d4bf8: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x2D4BF8u;
    SET_GPR_U32(ctx, 31, 0x2D4C00u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x2D4BF8u, 0x2D4C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4C00u;
label_2d4c00:
    // 0x2d4c00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4C00u;
    {
        const bool branch_taken_0x2d4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4c00) {
            ctx->pc = 0x2D4C10u;
            goto label_2d4c10;
        }
    }
    ctx->pc = 0x2D4C08u;
label_2d4c08:
    // 0x2d4c08: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D4C08u;
    SET_GPR_U32(ctx, 31, 0x2D4C10u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D4C08u, 0x2D4C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4C10u;
label_2d4c10:
    // 0x2d4c10: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4C10u;
    SET_GPR_U32(ctx, 31, 0x2D4C18u);
    ctx->pc = 0x2D4C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4C10u;
    // 0x2d4c14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4C10u, 0x2D4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4C18u;
label_2d4c18:
    // 0x2d4c18: 0x0  nop
    ctx->pc = 0x2d4c18u;
    // NOP
    // 0x2d4c1c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D4C1Cu;
    {
        const bool branch_taken_0x2d4c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C1Cu;
        // 0x2d4c20: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c1c) {
            ctx->pc = 0x2D4C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4c08;
        }
    }
    ctx->pc = 0x2D4C24u;
label_2d4c24:
    // 0x2d4c24: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x2d4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2d4c28: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D4C28u;
    {
        const bool branch_taken_0x2d4c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C28u;
        // 0x2d4c2c: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c28) {
            ctx->pc = 0x2D4C64u;
            goto label_2d4c64;
        }
    }
    ctx->pc = 0x2D4C30u;
    // 0x2d4c30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4C30u;
    {
        const bool branch_taken_0x2d4c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C30u;
        // 0x2d4c34: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c30) {
            ctx->pc = 0x2D4C48u;
            goto label_2d4c48;
        }
    }
    ctx->pc = 0x2D4C38u;
    // 0x2d4c38: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D4C38u;
    {
        const bool branch_taken_0x2d4c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C38u;
        // 0x2d4c3c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c38) {
            ctx->pc = 0x2D4C6Cu;
            goto label_2d4c6c;
        }
    }
    ctx->pc = 0x2D4C40u;
    // 0x2d4c40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D4C40u;
    {
        const bool branch_taken_0x2d4c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C40u;
        // 0x2d4c44: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c40) {
            ctx->pc = 0x2D4C74u;
            goto label_2d4c74;
        }
    }
    ctx->pc = 0x2D4C48u;
label_2d4c48:
    // 0x2d4c48: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2d4c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2d4c4c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D4C4Cu;
    {
        const bool branch_taken_0x2d4c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C4Cu;
        // 0x2d4c50: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c4c) {
            ctx->pc = 0x2D4C70u;
            goto label_2d4c70;
        }
    }
    ctx->pc = 0x2D4C54u;
    // 0x2d4c54: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D4C54u;
    {
        const bool branch_taken_0x2d4c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C54u;
        // 0x2d4c58: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c54) {
            ctx->pc = 0x2D4C74u;
            goto label_2d4c74;
        }
    }
    ctx->pc = 0x2D4C5Cu;
    // 0x2d4c5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2D4C5Cu;
    {
        const bool branch_taken_0x2d4c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C5Cu;
        // 0x2d4c60: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c5c) {
            ctx->pc = 0x2D4C88u;
            goto label_2d4c88;
        }
    }
    ctx->pc = 0x2D4C64u;
label_2d4c64:
    // 0x2d4c64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D4C64u;
    {
        const bool branch_taken_0x2d4c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C64u;
        // 0x2d4c68: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c64) {
            ctx->pc = 0x2D4C70u;
            goto label_2d4c70;
        }
    }
    ctx->pc = 0x2D4C6Cu;
label_2d4c6c:
    // 0x2d4c6c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2d4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2d4c70:
    // 0x2d4c70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d4c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d4c74:
    // 0x2d4c74: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d4c74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d4c78: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4c7c: 0xae440088  sw          $a0, 0x88($s2)
    ctx->pc = 0x2d4c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 4));
    // 0x2d4c80: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d4c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d4c84: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d4c84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
label_2d4c88:
    // 0x2d4c88: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d4c88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d4c8c: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4C8Cu;
    SET_GPR_U32(ctx, 31, 0x2D4C94u);
    ctx->pc = 0x2D4C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4C8Cu;
    // 0x2d4c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4C8Cu, 0x2D4C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4C94u;
label_2d4c94:
    // 0x2d4c94: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2d4c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d4c98: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2d4c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d4c9c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2d4c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d4ca0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d4ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d4ca4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d4ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d4ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4CA8u;
        // 0x2d4cac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4CB0u;
}
