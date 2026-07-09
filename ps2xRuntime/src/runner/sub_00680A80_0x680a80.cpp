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

// Function: sub_00680A80
// Address: 0x680a80 - 0x680b40
void sub_00680A80_0x680a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680A80_0x680a80");
#endif

    switch (ctx->pc) {
        case 0x680ae4u: goto label_680ae4;
        case 0x680af8u: goto label_680af8;
        case 0x680b1cu: goto label_680b1c;
        case 0x680b30u: goto label_680b30;
        default: break;
    }

    ctx->pc = 0x680a80u;

    // 0x680a80: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x680a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680a84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x680a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x680a90: 0xa380a638  sb          $zero, -0x59C8($gp)
    ctx->pc = 0x680a90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944312), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a94: 0xa380a639  sb          $zero, -0x59C7($gp)
    ctx->pc = 0x680a94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944313), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a98: 0xaf80a634  sw          $zero, -0x59CC($gp)
    ctx->pc = 0x680a98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944308), GPR_U32(ctx, 0));
    // 0x680a9c: 0xa0820062  sb          $v0, 0x62($a0)
    ctx->pc = 0x680a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 98), (uint8_t)GPR_U32(ctx, 2));
    // 0x680aa0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x680aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x680aa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x680aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680aa8: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680aac: 0xe480005c  swc1        $f0, 0x5C($a0)
    ctx->pc = 0x680aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x680ab0: 0xa0600063  sb          $zero, 0x63($v1)
    ctx->pc = 0x680ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 99), (uint8_t)GPR_U32(ctx, 0));
    // 0x680ab4: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680ab8: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x680ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x680abc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x680abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x680ac0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x680ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x680ac4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x680AC4u;
    {
        const bool branch_taken_0x680ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680AC4u;
        // 0x680ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680ac4) {
            ctx->pc = 0x680AD4u;
            goto label_680ad4;
        }
    }
    ctx->pc = 0x680ACCu;
    // 0x680acc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x680accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x680ad0: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x680ad0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_680ad4:
    // 0x680ad4: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x680AD4u;
    {
        const bool branch_taken_0x680ad4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x680AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680AD4u;
        // 0x680ad8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680ad4) {
            ctx->pc = 0x680B34u;
            goto label_680b34;
        }
    }
    ctx->pc = 0x680ADCu;
    // 0x680adc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x680ADCu;
    SET_GPR_U32(ctx, 31, 0x680AE4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x680ADCu, 0x680AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680AE4u;
label_680ae4:
    // 0x680ae4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x680AE4u;
    {
        const bool branch_taken_0x680ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680AE4u;
        // 0x680ae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680ae4) {
            ctx->pc = 0x680AF0u;
            goto label_680af0;
        }
    }
    ctx->pc = 0x680AECu;
    // 0x680aec: 0xaf82a634  sw          $v0, -0x59CC($gp)
    ctx->pc = 0x680aecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944308), GPR_U32(ctx, 2));
label_680af0:
    // 0x680af0: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x680AF0u;
    SET_GPR_U32(ctx, 31, 0x680AF8u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x680AF0u, 0x680AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680AF8u;
label_680af8:
    // 0x680af8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x680AF8u;
    {
        const bool branch_taken_0x680af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680AF8u;
        // 0x680afc: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680af8) {
            ctx->pc = 0x680B08u;
            goto label_680b08;
        }
    }
    ctx->pc = 0x680B00u;
    // 0x680b00: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x680B00u;
    {
        const bool branch_taken_0x680b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x680B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680B00u;
        // 0x680b04: 0xa0400062  sb          $zero, 0x62($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 98), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680b00) {
            ctx->pc = 0x680B1Cu;
            goto label_680b1c;
        }
    }
    ctx->pc = 0x680B08u;
label_680b08:
    // 0x680b08: 0x3c050068  lui         $a1, 0x68
    ctx->pc = 0x680b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)104 << 16));
    // 0x680b0c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x680b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x680b10: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x680b10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x680b14: 0xc1d1026  jal         func_744098
    ctx->pc = 0x680B14u;
    SET_GPR_U32(ctx, 31, 0x680B1Cu);
    ctx->pc = 0x680B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680B14u;
    // 0x680b18: 0x24a50810  addiu       $a1, $a1, 0x810 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744098u, 0x680B14u, 0x680B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680B1Cu;
label_680b1c:
    // 0x680b1c: 0x3c050068  lui         $a1, 0x68
    ctx->pc = 0x680b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)104 << 16));
    // 0x680b20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x680b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x680b24: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x680b24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x680b28: 0xc1d1028  jal         func_7440A0
    ctx->pc = 0x680B28u;
    SET_GPR_U32(ctx, 31, 0x680B30u);
    ctx->pc = 0x680B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680B28u;
    // 0x680b2c: 0x24a508e8  addiu       $a1, $a1, 0x8E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7440A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7440A0u, 0x680B28u, 0x680B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680B30u;
label_680b30:
    // 0x680b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_680b34:
    // 0x680b34: 0x3e00008  jr          $ra
    ctx->pc = 0x680B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680B34u;
        // 0x680b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680B3Cu;
    // 0x680b3c: 0x0  nop
    ctx->pc = 0x680b3cu;
    // NOP
}
