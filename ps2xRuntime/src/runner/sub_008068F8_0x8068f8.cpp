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

// Function: sub_008068F8
// Address: 0x8068f8 - 0x8069b0
void sub_008068F8_0x8068f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008068F8_0x8068f8");
#endif

    switch (ctx->pc) {
        case 0x806928u: goto label_806928;
        case 0x806944u: goto label_806944;
        case 0x80696cu: goto label_80696c;
        case 0x80698cu: goto label_80698c;
        case 0x80699cu: goto label_80699c;
        default: break;
    }

    ctx->pc = 0x8068f8u;

label_8068f8:
    // 0x8068f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8068f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8068fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8068fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x806900: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x806900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806904: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x806904u;
    {
        const bool branch_taken_0x806904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x806908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806904u;
        // 0x806908: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806904) {
            ctx->pc = 0x80699Cu;
            goto label_80699c;
        }
    }
    ctx->pc = 0x80690Cu;
    // 0x80690c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80690cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x806910: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x806910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x806914: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x806914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x806918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x806918u;
    {
        const bool branch_taken_0x806918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806918u;
        // 0x80691c: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806918) {
            ctx->pc = 0x806930u;
            goto label_806930;
        }
    }
    ctx->pc = 0x806920u;
    // 0x806920: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x806920u;
    SET_GPR_U32(ctx, 31, 0x806928u);
    ctx->pc = 0x806924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806920u;
    // 0x806924: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    goto label_8068f8;
    ctx->pc = 0x806928u;
label_806928:
    // 0x806928: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x806928u;
    {
        const bool branch_taken_0x806928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806928u;
        // 0x80692c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806928) {
            ctx->pc = 0x806948u;
            goto label_806948;
        }
    }
    ctx->pc = 0x806930u;
label_806930:
    // 0x806930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x806930u;
    {
        const bool branch_taken_0x806930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806930u;
        // 0x806934: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806930) {
            ctx->pc = 0x806944u;
            goto label_806944;
        }
    }
    ctx->pc = 0x806938u;
    // 0x806938: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x806938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80693c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80693Cu;
    SET_GPR_U32(ctx, 31, 0x806944u);
    ctx->pc = 0x806940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80693Cu;
    // 0x806940: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80693Cu, 0x806944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806944u;
label_806944:
    // 0x806944: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x806944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_806948:
    // 0x806948: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x806948u;
    {
        const bool branch_taken_0x806948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806948u;
        // 0x80694c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806948) {
            ctx->pc = 0x806990u;
            goto label_806990;
        }
    }
    ctx->pc = 0x806950u;
    // 0x806950: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x806950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x806954: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x806954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x806958: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x806958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80695c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80695Cu;
    {
        const bool branch_taken_0x80695c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80695Cu;
        // 0x806960: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80695c) {
            ctx->pc = 0x806974u;
            goto label_806974;
        }
    }
    ctx->pc = 0x806964u;
    // 0x806964: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x806964u;
    SET_GPR_U32(ctx, 31, 0x80696Cu);
    ctx->pc = 0x806968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806964u;
    // 0x806968: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    goto label_8068f8;
    ctx->pc = 0x80696Cu;
label_80696c:
    // 0x80696c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x80696Cu;
    {
        const bool branch_taken_0x80696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80696Cu;
        // 0x806970: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80696c) {
            ctx->pc = 0x806990u;
            goto label_806990;
        }
    }
    ctx->pc = 0x806974u;
label_806974:
    // 0x806974: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x806974u;
    {
        const bool branch_taken_0x806974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x806974) {
            ctx->pc = 0x806978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806974u;
            // 0x806978: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806990u;
            goto label_806990;
        }
    }
    ctx->pc = 0x80697Cu;
    // 0x80697c: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x80697cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    // 0x806980: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x806980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x806984: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x806984u;
    SET_GPR_U32(ctx, 31, 0x80698Cu);
    ctx->pc = 0x806988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806984u;
    // 0x806988: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x806984u, 0x80698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80698Cu;
label_80698c:
    // 0x80698c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x80698cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_806990:
    // 0x806990: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x806990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806994: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x806994u;
    SET_GPR_U32(ctx, 31, 0x80699Cu);
    ctx->pc = 0x806998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806994u;
    // 0x806998: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x806994u, 0x80699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80699Cu;
label_80699c:
    // 0x80699c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x80699cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8069a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8069a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8069a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8069A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8069A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8069A4u;
        // 0x8069a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8069A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8069ACu;
    // 0x8069ac: 0x0  nop
    ctx->pc = 0x8069acu;
    // NOP
}
