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

// Function: FUN_007c51e0
// Address: 0x7c51e0 - 0x7c5280
void FUN_007c51e0_0x7c51e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c51e0_0x7c51e0");
#endif

    switch (ctx->pc) {
        case 0x7c5200u: goto label_7c5200;
        default: break;
    }

    ctx->pc = 0x7c51e0u;

    // 0x7c51e0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7c51e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c51e4: 0x8ce2003c  lw          $v0, 0x3C($a3)
    ctx->pc = 0x7c51e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x7c51e8: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x7c51e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x7c51ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7C51ECu;
    {
        const bool branch_taken_0x7c51ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C51ECu;
        // 0x7c51f0: 0x24e4003c  addiu       $a0, $a3, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c51ec) {
            ctx->pc = 0x7C523Cu;
            goto label_7c523c;
        }
    }
    ctx->pc = 0x7C51F4u;
    // 0x7c51f4: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x7c51f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c51f8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x7c51f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c51fc: 0x0  nop
    ctx->pc = 0x7c51fcu;
    // NOP
label_7c5200:
    // 0x7c5200: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c5200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c5204: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x7c5204u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7c5208: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5208u;
    {
        const bool branch_taken_0x7c5208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5208) {
            ctx->pc = 0x7C5218u;
            goto label_7c5218;
        }
    }
    ctx->pc = 0x7C5210u;
    // 0x7c5210: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c5210u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c5214: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7c5214u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7c5218:
    // 0x7c5218: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5218u;
    {
        const bool branch_taken_0x7c5218 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5218u;
        // 0x7c521c: 0x28430001  slti        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5218) {
            ctx->pc = 0x7C5228u;
            goto label_7c5228;
        }
    }
    ctx->pc = 0x7C5220u;
    // 0x7c5220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5220u;
    {
        const bool branch_taken_0x7c5220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5220u;
        // 0x7c5224: 0x24c40008  addiu       $a0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5220) {
            ctx->pc = 0x7C5230u;
            goto label_7c5230;
        }
    }
    ctx->pc = 0x7C5228u;
label_7c5228:
    // 0x7c5228: 0x24c2000c  addiu       $v0, $a2, 0xC
    ctx->pc = 0x7c5228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x7c522c: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x7c522cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7c5230:
    // 0x7c5230: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7c5230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c5234: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x7C5234u;
    {
        const bool branch_taken_0x7c5234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5234) {
            ctx->pc = 0x7C5238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5234u;
            // 0x7c5238: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5200;
        }
    }
    ctx->pc = 0x7C523Cu;
label_7c523c:
    // 0x7c523c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7c523cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7c5240: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x7c5240u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x7c5244: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x7c5244u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x7c5248: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x7c5248u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x7c524c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x7c524cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c5250: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x7c5250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x7c5254: 0x8ce40024  lw          $a0, 0x24($a3)
    ctx->pc = 0x7c5254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x7c5258: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x7c5258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x7c525c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7c525cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7c5260: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7c5260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7c5264: 0xace2002c  sw          $v0, 0x2C($a3)
    ctx->pc = 0x7c5264u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 2));
    // 0x7c5268: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7c5268u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c526c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C526Cu;
    {
        const bool branch_taken_0x7c526c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C526Cu;
        // 0x7c5270: 0xace40024  sw          $a0, 0x24($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c526c) {
            ctx->pc = 0x7C5278u;
            goto label_7c5278;
        }
    }
    ctx->pc = 0x7C5274u;
    // 0x7c5274: 0xace40028  sw          $a0, 0x28($a3)
    ctx->pc = 0x7c5274u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 4));
label_7c5278:
    // 0x7c5278: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5280u;
}
