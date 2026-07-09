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

// Function: sub_00839940
// Address: 0x839940 - 0x8399a8
void sub_00839940_0x839940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839940_0x839940");
#endif

    switch (ctx->pc) {
        case 0x839940u: goto label_839940;
        case 0x839944u: goto label_839944;
        case 0x839948u: goto label_839948;
        case 0x83994cu: goto label_83994c;
        case 0x839950u: goto label_839950;
        case 0x839954u: goto label_839954;
        case 0x839958u: goto label_839958;
        case 0x83995cu: goto label_83995c;
        case 0x839960u: goto label_839960;
        case 0x839964u: goto label_839964;
        case 0x839968u: goto label_839968;
        case 0x83996cu: goto label_83996c;
        case 0x839970u: goto label_839970;
        case 0x839974u: goto label_839974;
        case 0x839978u: goto label_839978;
        case 0x83997cu: goto label_83997c;
        case 0x839980u: goto label_839980;
        case 0x839984u: goto label_839984;
        case 0x839988u: goto label_839988;
        case 0x83998cu: goto label_83998c;
        case 0x839990u: goto label_839990;
        case 0x839994u: goto label_839994;
        case 0x839998u: goto label_839998;
        case 0x83999cu: goto label_83999c;
        case 0x8399a0u: goto label_8399a0;
        case 0x8399a4u: goto label_8399a4;
        default: break;
    }

    ctx->pc = 0x839940u;

label_839940:
    // 0x839940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x839940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_839944:
    // 0x839944: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x839944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_839948:
    // 0x839948: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x839948u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_83994c:
    // 0x83994c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83994cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_839950:
    // 0x839950: 0x2603b498  addiu       $v1, $s0, -0x4B68
    ctx->pc = 0x839950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947992));
label_839954:
    // 0x839954: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x839954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_839958:
    // 0x839958: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_83995c:
    if (ctx->pc == 0x83995Cu) {
        ctx->pc = 0x83995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839958u;
        // 0x83995c: 0x8e10b498  lw          $s0, -0x4B68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839960u;
        goto label_839960;
    }
    ctx->pc = 0x839958u;
    {
        const bool branch_taken_0x839958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839958u;
        // 0x83995c: 0x8e10b498  lw          $s0, -0x4B68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839958) {
            ctx->pc = 0x839974u;
            goto label_839974;
        }
    }
    ctx->pc = 0x839960u;
label_839960:
    // 0x839960: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x839960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_839964:
    // 0x839964: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x839964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_839968:
    // 0x839968: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x839968u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
label_83996c:
    // 0x83996c: 0x1000000a  b           . + 4 + (0xA << 2)
label_839970:
    if (ctx->pc == 0x839970u) {
        ctx->pc = 0x839970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83996Cu;
        // 0x839970: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839974u;
        goto label_839974;
    }
    ctx->pc = 0x83996Cu;
    {
        const bool branch_taken_0x83996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83996Cu;
        // 0x839970: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83996c) {
            ctx->pc = 0x839998u;
            goto label_839998;
        }
    }
    ctx->pc = 0x839974u;
label_839974:
    // 0x839974: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_839978:
    if (ctx->pc == 0x839978u) {
        ctx->pc = 0x839978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839974u;
        // 0x839978: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83997Cu;
        goto label_83997c;
    }
    ctx->pc = 0x839974u;
    {
        const bool branch_taken_0x839974 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x839974) {
            ctx->pc = 0x839978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839974u;
            // 0x839978: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839998u;
            goto label_839998;
        }
    }
    ctx->pc = 0x83997Cu;
label_83997c:
    // 0x83997c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x83997cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_839980:
    // 0x839980: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x839980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_839984:
    // 0x839984: 0x40f809  jalr        $v0
label_839988:
    if (ctx->pc == 0x839988u) {
        ctx->pc = 0x839988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839984u;
        // 0x839988: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83998Cu;
        goto label_83998c;
    }
    ctx->pc = 0x839984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83998Cu);
        ctx->pc = 0x839988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839984u;
        // 0x839988: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839984u, 0x83998Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83998Cu;
label_83998c:
    // 0x83998c: 0x5600fffc  bnel        $s0, $zero, . + 4 + (-0x4 << 2)
label_839990:
    if (ctx->pc == 0x839990u) {
        ctx->pc = 0x839990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83998Cu;
        // 0x839990: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839994u;
        goto label_839994;
    }
    ctx->pc = 0x83998Cu;
    {
        const bool branch_taken_0x83998c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x83998c) {
            ctx->pc = 0x839990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83998Cu;
            // 0x839990: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839980;
        }
    }
    ctx->pc = 0x839994u;
label_839994:
    // 0x839994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x839994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_839998:
    // 0x839998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83999c:
    // 0x83999c: 0x3e00008  jr          $ra
label_8399a0:
    if (ctx->pc == 0x8399A0u) {
        ctx->pc = 0x8399A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83999Cu;
        // 0x8399a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8399A4u;
        goto label_8399a4;
    }
    ctx->pc = 0x83999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8399A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83999Cu;
        // 0x8399a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83999Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8399A4u;
label_8399a4:
    // 0x8399a4: 0x0  nop
    ctx->pc = 0x8399a4u;
    // NOP
}
