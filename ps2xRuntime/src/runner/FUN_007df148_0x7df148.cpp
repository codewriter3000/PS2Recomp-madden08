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

// Function: FUN_007df148
// Address: 0x7df148 - 0x7df2a8
void FUN_007df148_0x7df148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df148_0x7df148");
#endif

    switch (ctx->pc) {
        case 0x7df1b4u: goto label_7df1b4;
        case 0x7df1c8u: goto label_7df1c8;
        case 0x7df1d8u: goto label_7df1d8;
        case 0x7df214u: goto label_7df214;
        case 0x7df228u: goto label_7df228;
        case 0x7df234u: goto label_7df234;
        case 0x7df258u: goto label_7df258;
        case 0x7df278u: goto label_7df278;
        case 0x7df288u: goto label_7df288;
        default: break;
    }

    ctx->pc = 0x7df148u;

    // 0x7df148: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7df148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7df14c: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x7df14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x7df150: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7df150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7df154: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7df154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7df158: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7df158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df15c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7df15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7df160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7df160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df164: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7df164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7df168: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7df168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df16c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df170: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x7df170u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7df174: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DF174u;
    {
        const bool branch_taken_0x7df174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF174u;
        // 0x7df178: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df174) {
            ctx->pc = 0x7DF1B8u;
            goto label_7df1b8;
        }
    }
    ctx->pc = 0x7DF17Cu;
    // 0x7df17c: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x7df17cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7df180: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x7df180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x7df184: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DF184u;
    {
        const bool branch_taken_0x7df184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF184u;
        // 0x7df188: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df184) {
            ctx->pc = 0x7DF1BCu;
            goto label_7df1bc;
        }
    }
    ctx->pc = 0x7DF18Cu;
    // 0x7df18c: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x7df18cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7df190: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x7df190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x7df194: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DF194u;
    {
        const bool branch_taken_0x7df194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DF198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF194u;
        // 0x7df198: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df194) {
            ctx->pc = 0x7DF1C0u;
            goto label_7df1c0;
        }
    }
    ctx->pc = 0x7DF19Cu;
    // 0x7df19c: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x7df19cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x7df1a0: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x7df1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x7df1a4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DF1A4u;
    {
        const bool branch_taken_0x7df1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7df1a4) {
            ctx->pc = 0x7DF1C0u;
            goto label_7df1c0;
        }
    }
    ctx->pc = 0x7DF1ACu;
    // 0x7df1ac: 0xc1f7638  jal         func_7DD8E0
    ctx->pc = 0x7DF1ACu;
    SET_GPR_U32(ctx, 31, 0x7DF1B4u);
    ctx->pc = 0x7DF1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF1ACu;
    // 0x7df1b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD8E0u, 0x7DF1ACu, 0x7DF1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF1B4u;
label_7df1b4:
    // 0x7df1b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7df1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7df1b8:
    // 0x7df1b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7df1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7df1bc:
    // 0x7df1bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7df1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7df1c0:
    // 0x7df1c0: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF1C0u;
    SET_GPR_U32(ctx, 31, 0x7DF1C8u);
    ctx->pc = 0x7DF1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF1C0u;
    // 0x7df1c4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF1C0u, 0x7DF1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF1C8u;
label_7df1c8:
    // 0x7df1c8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7DF1C8u;
    {
        const bool branch_taken_0x7df1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF1C8u;
        // 0x7df1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df1c8) {
            ctx->pc = 0x7DF28Cu;
            goto label_7df28c;
        }
    }
    ctx->pc = 0x7DF1D0u;
    // 0x7df1d0: 0xc1f7896  jal         func_7DE258
    ctx->pc = 0x7DF1D0u;
    SET_GPR_U32(ctx, 31, 0x7DF1D8u);
    ctx->pc = 0x7DF1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF1D0u;
    // 0x7df1d4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE258u, 0x7DF1D0u, 0x7DF1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF1D8u;
label_7df1d8:
    // 0x7df1d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7df1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df1dc: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF1DCu;
    {
        const bool branch_taken_0x7df1dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df1dc) {
            ctx->pc = 0x7DF1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF1DCu;
            // 0x7df1e0: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF1ECu;
            goto label_7df1ec;
        }
    }
    ctx->pc = 0x7DF1E4u;
    // 0x7df1e4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7DF1E4u;
    {
        const bool branch_taken_0x7df1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF1E4u;
        // 0x7df1e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df1e4) {
            ctx->pc = 0x7DF28Cu;
            goto label_7df28c;
        }
    }
    ctx->pc = 0x7DF1ECu;
label_7df1ec:
    // 0x7df1ec: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x7df1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x7df1f0: 0x26270020  addiu       $a3, $s1, 0x20
    ctx->pc = 0x7df1f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x7df1f4: 0x26280024  addiu       $t0, $s1, 0x24
    ctx->pc = 0x7df1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x7df1f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7df1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7df1fc: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x7df1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x7df200: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7df200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7df204: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x7df204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x7df208: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7df208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7df20c: 0xc1f6366  jal         func_7D8D98
    ctx->pc = 0x7DF20Cu;
    SET_GPR_U32(ctx, 31, 0x7DF214u);
    ctx->pc = 0x7DF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF20Cu;
    // 0x7df210: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8D98u, 0x7DF20Cu, 0x7DF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF214u;
label_7df214:
    // 0x7df214: 0xae32002c  sw          $s2, 0x2C($s1)
    ctx->pc = 0x7df214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
    // 0x7df218: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7df218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df21c: 0xae330030  sw          $s3, 0x30($s1)
    ctx->pc = 0x7df21cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 19));
    // 0x7df220: 0xc1f78b6  jal         func_7DE2D8
    ctx->pc = 0x7DF220u;
    SET_GPR_U32(ctx, 31, 0x7DF228u);
    ctx->pc = 0x7DF224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF220u;
    // 0x7df224: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE2D8u, 0x7DF220u, 0x7DF228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF228u;
label_7df228:
    // 0x7df228: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df22c: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DF22Cu;
    SET_GPR_U32(ctx, 31, 0x7DF234u);
    ctx->pc = 0x7DF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF22Cu;
    // 0x7df230: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DF22Cu, 0x7DF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF234u;
label_7df234:
    // 0x7df234: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df238: 0x8c70002c  lw          $s0, 0x2C($v1)
    ctx->pc = 0x7df238u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x7df23c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF23Cu;
    {
        const bool branch_taken_0x7df23c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF23Cu;
        // 0x7df240: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df23c) {
            ctx->pc = 0x7DF250u;
            goto label_7df250;
        }
    }
    ctx->pc = 0x7DF244u;
    // 0x7df244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7df244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7df248: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x7df248u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x7df24c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df250:
    // 0x7df250: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DF250u;
    SET_GPR_U32(ctx, 31, 0x7DF258u);
    ctx->pc = 0x7DF254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF250u;
    // 0x7df254: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DF250u, 0x7DF258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF258u;
label_7df258:
    // 0x7df258: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7DF258u;
    {
        const bool branch_taken_0x7df258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df258) {
            ctx->pc = 0x7DF25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF258u;
            // 0x7df25c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF28Cu;
            goto label_7df28c;
        }
    }
    ctx->pc = 0x7DF260u;
    // 0x7df260: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df264: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x7df264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x7df268: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DF268u;
    {
        const bool branch_taken_0x7df268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7df268) {
            ctx->pc = 0x7DF280u;
            goto label_7df280;
        }
    }
    ctx->pc = 0x7DF270u;
    // 0x7df270: 0xc1f79da  jal         func_7DE768
    ctx->pc = 0x7DF270u;
    SET_GPR_U32(ctx, 31, 0x7DF278u);
    ctx->pc = 0x7DF274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF270u;
    // 0x7df274: 0x8c850034  lw          $a1, 0x34($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE768u, 0x7DF270u, 0x7DF278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF278u;
label_7df278:
    // 0x7df278: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF278u;
    {
        const bool branch_taken_0x7df278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF278u;
        // 0x7df27c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df278) {
            ctx->pc = 0x7DF28Cu;
            goto label_7df28c;
        }
    }
    ctx->pc = 0x7DF280u;
label_7df280:
    // 0x7df280: 0xc1f79da  jal         func_7DE768
    ctx->pc = 0x7DF280u;
    SET_GPR_U32(ctx, 31, 0x7DF288u);
    ctx->pc = 0x7DF284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF280u;
    // 0x7df284: 0x8c850030  lw          $a1, 0x30($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE768u, 0x7DF280u, 0x7DF288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF288u;
label_7df288:
    // 0x7df288: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7df288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7df28c:
    // 0x7df28c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7df28cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7df290: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7df290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7df294: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7df294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7df298: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7df298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df29c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF2A0u;
        // 0x7df2a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF2A8u;
}
