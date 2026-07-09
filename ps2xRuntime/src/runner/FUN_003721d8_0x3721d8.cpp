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

// Function: FUN_003721d8
// Address: 0x3721d8 - 0x372264
void FUN_003721d8_0x3721d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003721d8_0x3721d8");
#endif

    switch (ctx->pc) {
        case 0x3721d8u: goto label_3721d8;
        case 0x3721dcu: goto label_3721dc;
        case 0x3721e0u: goto label_3721e0;
        case 0x3721e4u: goto label_3721e4;
        case 0x3721e8u: goto label_3721e8;
        case 0x3721ecu: goto label_3721ec;
        case 0x3721f0u: goto label_3721f0;
        case 0x3721f4u: goto label_3721f4;
        case 0x3721f8u: goto label_3721f8;
        case 0x3721fcu: goto label_3721fc;
        case 0x372200u: goto label_372200;
        case 0x372204u: goto label_372204;
        case 0x372208u: goto label_372208;
        case 0x37220cu: goto label_37220c;
        case 0x372210u: goto label_372210;
        case 0x372214u: goto label_372214;
        case 0x372218u: goto label_372218;
        case 0x37221cu: goto label_37221c;
        case 0x372220u: goto label_372220;
        case 0x372224u: goto label_372224;
        case 0x372228u: goto label_372228;
        case 0x37222cu: goto label_37222c;
        case 0x372230u: goto label_372230;
        case 0x372234u: goto label_372234;
        case 0x372238u: goto label_372238;
        case 0x37223cu: goto label_37223c;
        case 0x372240u: goto label_372240;
        case 0x372244u: goto label_372244;
        case 0x372248u: goto label_372248;
        case 0x37224cu: goto label_37224c;
        case 0x372250u: goto label_372250;
        case 0x372254u: goto label_372254;
        case 0x372258u: goto label_372258;
        case 0x37225cu: goto label_37225c;
        case 0x372260u: goto label_372260;
        default: break;
    }

    ctx->pc = 0x3721d8u;

label_3721d8:
    // 0x3721d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3721d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3721dc:
    // 0x3721dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3721dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3721e0:
    // 0x3721e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3721e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3721e4:
    // 0x3721e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3721e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3721e8:
    // 0x3721e8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3721e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3721ec:
    // 0x3721ec: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_3721f0:
    if (ctx->pc == 0x3721F0u) {
        ctx->pc = 0x3721F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721ECu;
        // 0x3721f0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721F4u;
        goto label_3721f4;
    }
    ctx->pc = 0x3721ECu;
    {
        const bool branch_taken_0x3721ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3721ec) {
            ctx->pc = 0x3721F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3721ECu;
            // 0x3721f0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372254u;
            goto label_372254;
        }
    }
    ctx->pc = 0x3721F4u;
label_3721f4:
    // 0x3721f4: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x3721f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3721f8:
    // 0x3721f8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3721fc:
    if (ctx->pc == 0x3721FCu) {
        ctx->pc = 0x3721FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721F8u;
        // 0x3721fc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372200u;
        goto label_372200;
    }
    ctx->pc = 0x3721F8u;
    {
        const bool branch_taken_0x3721f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3721FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721F8u;
        // 0x3721fc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3721f8) {
            ctx->pc = 0x372214u;
            goto label_372214;
        }
    }
    ctx->pc = 0x372200u;
label_372200:
    // 0x372200: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x372200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_372204:
    // 0x372204: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_372208:
    if (ctx->pc == 0x372208u) {
        ctx->pc = 0x372208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372204u;
        // 0x372208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37220Cu;
        goto label_37220c;
    }
    ctx->pc = 0x372204u;
    {
        const bool branch_taken_0x372204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x372208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372204u;
        // 0x372208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372204) {
            ctx->pc = 0x372220u;
            goto label_372220;
        }
    }
    ctx->pc = 0x37220Cu;
label_37220c:
    // 0x37220c: 0x1000000c  b           . + 4 + (0xC << 2)
label_372210:
    if (ctx->pc == 0x372210u) {
        ctx->pc = 0x372210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37220Cu;
        // 0x372210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372214u;
        goto label_372214;
    }
    ctx->pc = 0x37220Cu;
    {
        const bool branch_taken_0x37220c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37220Cu;
        // 0x372210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37220c) {
            ctx->pc = 0x372240u;
            goto label_372240;
        }
    }
    ctx->pc = 0x372214u;
label_372214:
    // 0x372214: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_372218:
    // 0x372218: 0x10000003  b           . + 4 + (0x3 << 2)
label_37221c:
    if (ctx->pc == 0x37221Cu) {
        ctx->pc = 0x37221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372218u;
        // 0x37221c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372220u;
        goto label_372220;
    }
    ctx->pc = 0x372218u;
    {
        const bool branch_taken_0x372218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372218u;
        // 0x37221c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372218) {
            ctx->pc = 0x372228u;
            goto label_372228;
        }
    }
    ctx->pc = 0x372220u;
label_372220:
    // 0x372220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_372224:
    // 0x372224: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x372224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_372228:
    // 0x372228: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37222c:
    // 0x37222c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37222cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372230:
    // 0x372230: 0x60f809  jalr        $v1
label_372234:
    if (ctx->pc == 0x372234u) {
        ctx->pc = 0x372234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372230u;
        // 0x372234: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372238u;
        goto label_372238;
    }
    ctx->pc = 0x372230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372238u);
        ctx->pc = 0x372234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372230u;
        // 0x372234: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372230u, 0x372238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372238u;
label_372238:
    // 0x372238: 0x10000006  b           . + 4 + (0x6 << 2)
label_37223c:
    if (ctx->pc == 0x37223Cu) {
        ctx->pc = 0x37223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372238u;
        // 0x37223c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372240u;
        goto label_372240;
    }
    ctx->pc = 0x372238u;
    {
        const bool branch_taken_0x372238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372238u;
        // 0x37223c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372238) {
            ctx->pc = 0x372254u;
            goto label_372254;
        }
    }
    ctx->pc = 0x372240u;
label_372240:
    // 0x372240: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372244:
    // 0x372244: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372248:
    // 0x372248: 0x60f809  jalr        $v1
label_37224c:
    if (ctx->pc == 0x37224Cu) {
        ctx->pc = 0x37224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372248u;
        // 0x37224c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372250u;
        goto label_372250;
    }
    ctx->pc = 0x372248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372250u);
        ctx->pc = 0x37224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372248u;
        // 0x37224c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372248u, 0x372250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372250u;
label_372250:
    // 0x372250: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x372250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_372254:
    // 0x372254: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x372254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372258:
    // 0x372258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37225c:
    // 0x37225c: 0x3e00008  jr          $ra
label_372260:
    if (ctx->pc == 0x372260u) {
        ctx->pc = 0x372260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37225Cu;
        // 0x372260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372264u;
        goto label_fallthrough_0x37225c;
    }
    ctx->pc = 0x37225Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37225Cu;
        // 0x372260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37225Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37225c:
    ctx->pc = 0x372264u;
}
