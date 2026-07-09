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

// Function: FUN_0037f158
// Address: 0x37f158 - 0x37f264
void FUN_0037f158_0x37f158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f158_0x37f158");
#endif

    switch (ctx->pc) {
        case 0x37f1a8u: goto label_37f1a8;
        case 0x37f1b8u: goto label_37f1b8;
        case 0x37f1d0u: goto label_37f1d0;
        case 0x37f1d8u: goto label_37f1d8;
        case 0x37f1e8u: goto label_37f1e8;
        default: break;
    }

    ctx->pc = 0x37f158u;

    // 0x37f158: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x37f158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x37f15c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x37f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x37f160: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x37f160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x37f164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x37f164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f168: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x37f168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x37f16c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x37f16cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f170: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x37f170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x37f174: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x37f174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x37f178: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x37f178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x37f17c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x37f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x37f180: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x37f180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x37f184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37f184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x37f188: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x37f188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x37f18c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x37f18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x37f190: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x37f190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x37f194: 0x8c9e0044  lw          $fp, 0x44($a0)
    ctx->pc = 0x37f194u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x37f198: 0x13c00025  beqz        $fp, . + 4 + (0x25 << 2)
    ctx->pc = 0x37F198u;
    {
        const bool branch_taken_0x37f198 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F198u;
        // 0x37f19c: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f198) {
            ctx->pc = 0x37F230u;
            goto label_37f230;
        }
    }
    ctx->pc = 0x37F1A0u;
    // 0x37f1a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x37f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37f1a4: 0x0  nop
    ctx->pc = 0x37f1a4u;
    // NOP
label_37f1a8:
    // 0x37f1a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f1ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37f1acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f1b0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F1B0u;
    SET_GPR_U32(ctx, 31, 0x37F1B8u);
    ctx->pc = 0x37F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F1B0u;
    // 0x37f1b4: 0x24440038  addiu       $a0, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F1B0u, 0x37F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F1B8u;
label_37f1b8:
    // 0x37f1b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x37f1b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f1bc: 0x8e930020  lw          $s3, 0x20($s4)
    ctx->pc = 0x37f1bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x37f1c0: 0x52600018  beql        $s3, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x37F1C0u;
    {
        const bool branch_taken_0x37f1c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f1c0) {
            ctx->pc = 0x37F1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F1C0u;
            // 0x37f1c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F224u;
            goto label_37f224;
        }
    }
    ctx->pc = 0x37F1C8u;
    // 0x37f1c8: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x37f1c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x37f1cc: 0x26840014  addiu       $a0, $s4, 0x14
    ctx->pc = 0x37f1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_37f1d0:
    // 0x37f1d0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F1D0u;
    SET_GPR_U32(ctx, 31, 0x37F1D8u);
    ctx->pc = 0x37F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F1D0u;
    // 0x37f1d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F1D0u, 0x37F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F1D8u;
label_37f1d8:
    // 0x37f1d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37f1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f1dc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x37f1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x37f1e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37F1E0u;
    SET_GPR_U32(ctx, 31, 0x37F1E8u);
    ctx->pc = 0x37F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F1E0u;
    // 0x37f1e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F1E0u, 0x37F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F1E8u;
label_37f1e8:
    // 0x37f1e8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x37F1E8u;
    {
        const bool branch_taken_0x37f1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f1e8) {
            ctx->pc = 0x37F1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F1E8u;
            // 0x37f1ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F214u;
            goto label_37f214;
        }
    }
    ctx->pc = 0x37F1F0u;
    // 0x37f1f0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x37F1F0u;
    {
        const bool branch_taken_0x37f1f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1F0u;
        // 0x37f1f4: 0x26e30708  addiu       $v1, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f1f0) {
            ctx->pc = 0x37F204u;
            goto label_37f204;
        }
    }
    ctx->pc = 0x37F1F8u;
    // 0x37f1f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x37f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x37f1fc: 0x62100a  movz        $v0, $v1, $v0
    ctx->pc = 0x37f1fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x37f200: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x37f200u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_37f204:
    // 0x37f204: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x37F204u;
    {
        const bool branch_taken_0x37f204 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f204) {
            ctx->pc = 0x37F208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F204u;
            // 0x37f208: 0xaed10000  sw          $s1, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F20Cu;
            goto label_37f20c;
        }
    }
    ctx->pc = 0x37F20Cu;
label_37f20c:
    // 0x37f20c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x37F20Cu;
    {
        const bool branch_taken_0x37f20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F20Cu;
        // 0x37f210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f20c) {
            ctx->pc = 0x37F234u;
            goto label_37f234;
        }
    }
    ctx->pc = 0x37F214u;
label_37f214:
    // 0x37f214: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37f214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x37f218: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x37F218u;
    {
        const bool branch_taken_0x37f218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F218u;
        // 0x37f21c: 0x26840014  addiu       $a0, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f218) {
            ctx->pc = 0x37F1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f1d0;
        }
    }
    ctx->pc = 0x37F220u;
    // 0x37f220: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37f220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37f224:
    // 0x37f224: 0x25e102b  sltu        $v0, $s2, $fp
    ctx->pc = 0x37f224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x37f228: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x37F228u;
    {
        const bool branch_taken_0x37f228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F228u;
        // 0x37f22c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f228) {
            ctx->pc = 0x37F1A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f1a8;
        }
    }
    ctx->pc = 0x37F230u;
label_37f230:
    // 0x37f230: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37f230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f234:
    // 0x37f234: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x37f234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x37f238: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x37f238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x37f23c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x37f23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x37f240: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x37f240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x37f244: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x37f244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x37f248: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x37f248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37f24c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x37f24cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37f250: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x37f250u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37f254: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x37f254u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37f258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x37f258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37f25c: 0x3e00008  jr          $ra
    ctx->pc = 0x37F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F25Cu;
        // 0x37f260: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F264u;
}
