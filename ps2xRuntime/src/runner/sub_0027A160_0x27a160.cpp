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

// Function: sub_0027A160
// Address: 0x27a160 - 0x27a648
void sub_0027A160_0x27a160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027A160_0x27a160");
#endif

    switch (ctx->pc) {
        case 0x27a1d8u: goto label_27a1d8;
        case 0x27a204u: goto label_27a204;
        case 0x27a228u: goto label_27a228;
        case 0x27a23cu: goto label_27a23c;
        case 0x27a2b4u: goto label_27a2b4;
        case 0x27a2d8u: goto label_27a2d8;
        case 0x27a2ecu: goto label_27a2ec;
        case 0x27a364u: goto label_27a364;
        case 0x27a37cu: goto label_27a37c;
        case 0x27a390u: goto label_27a390;
        case 0x27a3a8u: goto label_27a3a8;
        case 0x27a418u: goto label_27a418;
        case 0x27a438u: goto label_27a438;
        case 0x27a4e4u: goto label_27a4e4;
        case 0x27a4f8u: goto label_27a4f8;
        case 0x27a508u: goto label_27a508;
        case 0x27a524u: goto label_27a524;
        case 0x27a53cu: goto label_27a53c;
        case 0x27a54cu: goto label_27a54c;
        case 0x27a568u: goto label_27a568;
        case 0x27a5b8u: goto label_27a5b8;
        case 0x27a5f0u: goto label_27a5f0;
        case 0x27a614u: goto label_27a614;
        default: break;
    }

    ctx->pc = 0x27a160u;

    // 0x27a160: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x27a160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x27a164: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x27a164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x27a168: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x27a168u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x27a16c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x27a16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x27a170: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x27a170u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x27a174: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x27a174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x27a178: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x27a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x27a17c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x27a17cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a180: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x27a180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x27a184: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x27a184u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x27a188: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x27a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x27a18c: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x27a18cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x27a190: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x27a190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x27a194: 0x3c1effff  lui         $fp, 0xFFFF
    ctx->pc = 0x27a194u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65535 << 16));
    // 0x27a198: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x27a198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x27a19c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x27a19cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x27a1a0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x27a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x27a1a4: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x27a1a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x27a1a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x27a1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x27a1ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x27a1acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a1b0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x27a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x27a1b4: 0x37deffff  ori         $fp, $fp, 0xFFFF
    ctx->pc = 0x27a1b4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
    // 0x27a1b8: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x27a1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x27a1bc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x27a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x27a1c0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x27a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x27a1c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x27a1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x27a1c8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x27a1c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x27a1cc: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x27a1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x27a1d0: 0xc192ef2  jal         func_64BBC8
    ctx->pc = 0x27A1D0u;
    SET_GPR_U32(ctx, 31, 0x27A1D8u);
    ctx->pc = 0x27A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A1D0u;
    // 0x27a1d4: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64BBC8u, 0x27A1D0u, 0x27A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A1D8u;
label_27a1d8:
    // 0x27a1d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27a1dc: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x27a1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x27a1e0: 0x2a620015  slti        $v0, $s3, 0x15
    ctx->pc = 0x27a1e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x27a1e4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x27A1E4u;
    {
        const bool branch_taken_0x27a1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A1E4u;
        // 0x27a1e8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a1e4) {
            ctx->pc = 0x27A29Cu;
            goto label_27a29c;
        }
    }
    ctx->pc = 0x27A1ECu;
    // 0x27a1ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27a1f0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x27a1f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a1f4: 0x24a50940  addiu       $a1, $a1, 0x940
    ctx->pc = 0x27a1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2368));
    // 0x27a1f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27a1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a1fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A1FCu;
    SET_GPR_U32(ctx, 31, 0x27A204u);
    ctx->pc = 0x27A200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A1FCu;
    // 0x27a200: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A1FCu, 0x27A204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A204u;
label_27a204:
    // 0x27a204: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x27a204u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a208: 0x1660001d  bnez        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x27A208u;
    {
        const bool branch_taken_0x27a208 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A208u;
        // 0x27a20c: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a208) {
            ctx->pc = 0x27A280u;
            goto label_27a280;
        }
    }
    ctx->pc = 0x27A210u;
    // 0x27a210: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x27a210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a214: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x27A214u;
    {
        const bool branch_taken_0x27a214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A214u;
        // 0x27a218: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a214) {
            ctx->pc = 0x27A284u;
            goto label_27a284;
        }
    }
    ctx->pc = 0x27A21Cu;
    // 0x27a21c: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x27a21cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x27a220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a224: 0x0  nop
    ctx->pc = 0x27a224u;
    // NOP
label_27a228:
    // 0x27a228: 0x26c509a8  addiu       $a1, $s6, 0x9A8
    ctx->pc = 0x27a228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 2472));
    // 0x27a22c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x27a22cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27a230: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x27a230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27a234: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A234u;
    SET_GPR_U32(ctx, 31, 0x27A23Cu);
    ctx->pc = 0x27A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A234u;
    // 0x27a238: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A234u, 0x27A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A23Cu;
label_27a23c:
    // 0x27a23c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x27a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27a240: 0x10740007  beq         $v1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x27A240u;
    {
        const bool branch_taken_0x27a240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x27A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A240u;
        // 0x27a244: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a240) {
            ctx->pc = 0x27A260u;
            goto label_27a260;
        }
    }
    ctx->pc = 0x27A248u;
    // 0x27a248: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x27A248u;
    {
        const bool branch_taken_0x27a248 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A248u;
        // 0x27a24c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a248) {
            ctx->pc = 0x27A264u;
            goto label_27a264;
        }
    }
    ctx->pc = 0x27A250u;
    // 0x27a250: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x27a250u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a254: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x27a254u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27a258: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27A258u;
    {
        const bool branch_taken_0x27a258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A258u;
        // 0x27a25c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a258) {
            ctx->pc = 0x27A268u;
            goto label_27a268;
        }
    }
    ctx->pc = 0x27A260u;
label_27a260:
    // 0x27a260: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x27a260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_27a264:
    // 0x27a264: 0x53880a  movz        $s1, $v0, $s3
    ctx->pc = 0x27a264u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_27a268:
    // 0x27a268: 0x2b1102b  sltu        $v0, $s5, $s1
    ctx->pc = 0x27a268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x27a26c: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x27A26Cu;
    {
        const bool branch_taken_0x27a26c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A26Cu;
        // 0x27a270: 0x222a80b  movn        $s5, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a26c) {
            ctx->pc = 0x27A280u;
            goto label_27a280;
        }
    }
    ctx->pc = 0x27A274u;
    // 0x27a274: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x27a274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a278: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x27A278u;
    {
        const bool branch_taken_0x27a278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a278) {
            ctx->pc = 0x27A27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A278u;
            // 0x27a27c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27a228;
        }
    }
    ctx->pc = 0x27A280u;
label_27a280:
    // 0x27a280: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x27a280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_27a284:
    // 0x27a284: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x27a284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27a288: 0x3a630015  xori        $v1, $s3, 0x15
    ctx->pc = 0x27a288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)21);
    // 0x27a28c: 0xaf82f160  sw          $v0, -0xEA0($gp)
    ctx->pc = 0x27a28cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963552), GPR_U32(ctx, 2));
    // 0x27a290: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x27a290u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x27a294: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x27A294u;
    {
        const bool branch_taken_0x27a294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A294u;
        // 0x27a298: 0xaf84f15c  sw          $a0, -0xEA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963548), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a294) {
            ctx->pc = 0x27A348u;
            goto label_27a348;
        }
    }
    ctx->pc = 0x27A29Cu;
label_27a29c:
    // 0x27a29c: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x27a29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27a2a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27a2a4: 0x24a509d8  addiu       $a1, $a1, 0x9D8
    ctx->pc = 0x27a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2520));
    // 0x27a2a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27a2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a2ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A2ACu;
    SET_GPR_U32(ctx, 31, 0x27A2B4u);
    ctx->pc = 0x27A2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A2ACu;
    // 0x27a2b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A2ACu, 0x27A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A2B4u;
label_27a2b4:
    // 0x27a2b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x27a2b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a2b8: 0x1660001d  bnez        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x27A2B8u;
    {
        const bool branch_taken_0x27a2b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2B8u;
        // 0x27a2bc: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2b8) {
            ctx->pc = 0x27A330u;
            goto label_27a330;
        }
    }
    ctx->pc = 0x27A2C0u;
    // 0x27a2c0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x27a2c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a2c4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x27A2C4u;
    {
        const bool branch_taken_0x27a2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2C4u;
        // 0x27a2c8: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2c4) {
            ctx->pc = 0x27A334u;
            goto label_27a334;
        }
    }
    ctx->pc = 0x27A2CCu;
    // 0x27a2cc: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x27a2ccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x27a2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a2d4: 0x0  nop
    ctx->pc = 0x27a2d4u;
    // NOP
label_27a2d8:
    // 0x27a2d8: 0x26c509a8  addiu       $a1, $s6, 0x9A8
    ctx->pc = 0x27a2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 2472));
    // 0x27a2dc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x27a2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27a2e0: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x27a2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27a2e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A2E4u;
    SET_GPR_U32(ctx, 31, 0x27A2ECu);
    ctx->pc = 0x27A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A2E4u;
    // 0x27a2e8: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A2E4u, 0x27A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A2ECu;
label_27a2ec:
    // 0x27a2ec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x27a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27a2f0: 0x10740007  beq         $v1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x27A2F0u;
    {
        const bool branch_taken_0x27a2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x27A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2F0u;
        // 0x27a2f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2f0) {
            ctx->pc = 0x27A310u;
            goto label_27a310;
        }
    }
    ctx->pc = 0x27A2F8u;
    // 0x27a2f8: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x27A2F8u;
    {
        const bool branch_taken_0x27a2f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2F8u;
        // 0x27a2fc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2f8) {
            ctx->pc = 0x27A314u;
            goto label_27a314;
        }
    }
    ctx->pc = 0x27A300u;
    // 0x27a300: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x27a300u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a304: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x27a304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27a308: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27A308u;
    {
        const bool branch_taken_0x27a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A308u;
        // 0x27a30c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a308) {
            ctx->pc = 0x27A318u;
            goto label_27a318;
        }
    }
    ctx->pc = 0x27A310u;
label_27a310:
    // 0x27a310: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x27a310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_27a314:
    // 0x27a314: 0x53880a  movz        $s1, $v0, $s3
    ctx->pc = 0x27a314u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_27a318:
    // 0x27a318: 0x2b1102b  sltu        $v0, $s5, $s1
    ctx->pc = 0x27a318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x27a31c: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x27A31Cu;
    {
        const bool branch_taken_0x27a31c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A31Cu;
        // 0x27a320: 0x222a80b  movn        $s5, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a31c) {
            ctx->pc = 0x27A330u;
            goto label_27a330;
        }
    }
    ctx->pc = 0x27A324u;
    // 0x27a324: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x27a324u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a328: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x27A328u;
    {
        const bool branch_taken_0x27a328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a328) {
            ctx->pc = 0x27A32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A328u;
            // 0x27a32c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27a2d8;
        }
    }
    ctx->pc = 0x27A330u;
label_27a330:
    // 0x27a330: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x27a330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_27a334:
    // 0x27a334: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x27a334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27a338: 0x3a630015  xori        $v1, $s3, 0x15
    ctx->pc = 0x27a338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)21);
    // 0x27a33c: 0xaf82f160  sw          $v0, -0xEA0($gp)
    ctx->pc = 0x27a33cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963552), GPR_U32(ctx, 2));
    // 0x27a340: 0xaf84f15c  sw          $a0, -0xEA4($gp)
    ctx->pc = 0x27a340u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963548), GPR_U32(ctx, 4));
    // 0x27a344: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x27a344u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_27a348:
    // 0x27a348: 0x8f84f15c  lw          $a0, -0xEA4($gp)
    ctx->pc = 0x27a348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27a34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a350: 0x8f82f160  lw          $v0, -0xEA0($gp)
    ctx->pc = 0x27a350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a354: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x27a354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a358: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x27a358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27a35c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27A35Cu;
    SET_GPR_U32(ctx, 31, 0x27A364u);
    ctx->pc = 0x27A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A35Cu;
    // 0x27a360: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27A35Cu, 0x27A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A364u;
label_27a364:
    // 0x27a364: 0x8f83f15c  lw          $v1, -0xEA4($gp)
    ctx->pc = 0x27a364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27a368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a36c: 0xaf82f164  sw          $v0, -0xE9C($gp)
    ctx->pc = 0x27a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963556), GPR_U32(ctx, 2));
    // 0x27a370: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x27a370u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27a374: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x27A374u;
    SET_GPR_U32(ctx, 31, 0x27A37Cu);
    ctx->pc = 0x27A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A374u;
    // 0x27a378: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x27A374u, 0x27A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A37Cu;
label_27a37c:
    // 0x27a37c: 0x8f83f15c  lw          $v1, -0xEA4($gp)
    ctx->pc = 0x27a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a380: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x27A380u;
    {
        const bool branch_taken_0x27a380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A380u;
        // 0x27a384: 0xaf82f174  sw          $v0, -0xE8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a380) {
            ctx->pc = 0x27A3E4u;
            goto label_27a3e4;
        }
    }
    ctx->pc = 0x27A388u;
    // 0x27a388: 0x8f83f160  lw          $v1, -0xEA0($gp)
    ctx->pc = 0x27a388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a38c: 0x0  nop
    ctx->pc = 0x27a38cu;
    // NOP
label_27a390:
    // 0x27a390: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27a390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a394: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x27A394u;
    {
        const bool branch_taken_0x27a394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A394u;
        // 0x27a398: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a394) {
            ctx->pc = 0x27A3D0u;
            goto label_27a3d0;
        }
    }
    ctx->pc = 0x27A39Cu;
    // 0x27a39c: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x27a39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27a3a0: 0x2433018  mult        $a2, $s2, $v1
    ctx->pc = 0x27a3a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x27a3a4: 0x0  nop
    ctx->pc = 0x27a3a4u;
    // NOP
label_27a3a8:
    // 0x27a3a8: 0x8f83f164  lw          $v1, -0xE9C($gp)
    ctx->pc = 0x27a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a3ac: 0xd11021  addu        $v0, $a2, $s1
    ctx->pc = 0x27a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x27a3b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27a3b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27a3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27a3b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a3bc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x27a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x27a3c0: 0x8f83f160  lw          $v1, -0xEA0($gp)
    ctx->pc = 0x27a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a3c4: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x27a3c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x27a3c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x27A3C8u;
    {
        const bool branch_taken_0x27a3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A3C8u;
        // 0x27a3cc: 0x2433018  mult        $a2, $s2, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a3c8) {
            ctx->pc = 0x27A3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27a3a8;
        }
    }
    ctx->pc = 0x27A3D0u;
label_27a3d0:
    // 0x27a3d0: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a3d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x27a3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a3d8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x27a3d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27a3dc: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x27A3DCu;
    {
        const bool branch_taken_0x27a3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a3dc) {
            ctx->pc = 0x27A3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A3DCu;
            // 0x27a3e0: 0x8f83f160  lw          $v1, -0xEA0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27a390;
        }
    }
    ctx->pc = 0x27A3E4u;
label_27a3e4:
    // 0x27a3e4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x27a3e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x27a3e8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x27a3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x27a3ec: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x27a3ecu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x27a3f0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x27a3f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x27a3f4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x27a3f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x27a3f8: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x27a3f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x27a3fc: 0x16600068  bnez        $s3, . + 4 + (0x68 << 2)
    ctx->pc = 0x27A3FCu;
    {
        const bool branch_taken_0x27a3fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A3FCu;
        // 0x27a400: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a3fc) {
            ctx->pc = 0x27A5A0u;
            goto label_27a5a0;
        }
    }
    ctx->pc = 0x27A404u;
    // 0x27a404: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x27a404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27a408: 0x2416fffb  addiu       $s6, $zero, -0x5
    ctx->pc = 0x27a408u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x27a40c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x27a40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x27a410: 0x2417fff6  addiu       $s7, $zero, -0xA
    ctx->pc = 0x27a410u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x27a414: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x27a414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
label_27a418:
    // 0x27a418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a41c: 0x24650a38  addiu       $a1, $v1, 0xA38
    ctx->pc = 0x27a41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2616));
    // 0x27a420: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x27a420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27a424: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x27a424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x27a428: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x27a428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27a42c: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x27a42cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x27a430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A430u;
    SET_GPR_U32(ctx, 31, 0x27A438u);
    ctx->pc = 0x27A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A430u;
    // 0x27a434: 0x27aa003c  addiu       $t2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A430u, 0x27A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A438u;
label_27a438:
    // 0x27a438: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x27a438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27a43c: 0x1074004c  beq         $v1, $s4, . + 4 + (0x4C << 2)
    ctx->pc = 0x27A43Cu;
    {
        const bool branch_taken_0x27a43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x27A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A43Cu;
        // 0x27a440: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a43c) {
            ctx->pc = 0x27A570u;
            goto label_27a570;
        }
    }
    ctx->pc = 0x27A444u;
    // 0x27a444: 0x8f83f160  lw          $v1, -0xEA0($gp)
    ctx->pc = 0x27a444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a448: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x27a448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27a44c: 0x8f82f164  lw          $v0, -0xE9C($gp)
    ctx->pc = 0x27a44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a450: 0x26d60005  addiu       $s6, $s6, 0x5
    ctx->pc = 0x27a450u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5));
    // 0x27a454: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x27a454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x27a458: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x27a458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x27a45c: 0x26f70005  addiu       $s7, $s7, 0x5
    ctx->pc = 0x27a45cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 5));
    // 0x27a460: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x27a460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27a464: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27a464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27a468: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27a468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27a46c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x27a46cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x27a470: 0x8f82f160  lw          $v0, -0xEA0($gp)
    ctx->pc = 0x27a470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a474: 0x8f83f164  lw          $v1, -0xE9C($gp)
    ctx->pc = 0x27a474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a478: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x27a478u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27a47c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x27a47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27a480: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27a484: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27a484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27a488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a48c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x27a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x27a490: 0x8f83f160  lw          $v1, -0xEA0($gp)
    ctx->pc = 0x27a490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a494: 0x8f84f164  lw          $a0, -0xE9C($gp)
    ctx->pc = 0x27a494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a498: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x27a498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x27a49c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x27a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x27a4a0: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x27a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x27a4a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27a4a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27a4ac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x27a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x27a4b0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x27a4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x27a4b4: 0x149e0027  bne         $a0, $fp, . + 4 + (0x27 << 2)
    ctx->pc = 0x27A4B4u;
    {
        const bool branch_taken_0x27a4b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 30));
        ctx->pc = 0x27A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4B4u;
        // 0x27a4b8: 0x8fb40030  lw          $s4, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4b4) {
            ctx->pc = 0x27A554u;
            goto label_27a554;
        }
    }
    ctx->pc = 0x27A4BCu;
    // 0x27a4bc: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x27a4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27a4c0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x27a4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27a4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27a4c8: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27A4C8u;
    {
        const bool branch_taken_0x27a4c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x27A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4C8u;
        // 0x27a4cc: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4c8) {
            ctx->pc = 0x27A508u;
            goto label_27a508;
        }
    }
    ctx->pc = 0x27A4D0u;
    // 0x27a4d0: 0x8f85f174  lw          $a1, -0xE8C($gp)
    ctx->pc = 0x27a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27a4d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x27a4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a4d8: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x27a4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x27a4dc: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x27A4DCu;
    SET_GPR_U32(ctx, 31, 0x27A4E4u);
    ctx->pc = 0x27A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A4DCu;
    // 0x27a4e0: 0xb72821  addu        $a1, $a1, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x27A4DCu, 0x27A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A4E4u;
label_27a4e4:
    // 0x27a4e4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x27a4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x27a4e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x27a4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x27a4ec: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x27a4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x27a4f0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27A4F0u;
    SET_GPR_U32(ctx, 31, 0x27A4F8u);
    ctx->pc = 0x27A4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A4F0u;
    // 0x27a4f4: 0x26a6c600  addiu       $a2, $s5, -0x3A00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27A4F0u, 0x27A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A4F8u;
label_27a4f8:
    // 0x27a4f8: 0x8f84f174  lw          $a0, -0xE8C($gp)
    ctx->pc = 0x27a4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27a4fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27a4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a500: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x27A500u;
    SET_GPR_U32(ctx, 31, 0x27A508u);
    ctx->pc = 0x27A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A500u;
    // 0x27a504: 0x972021  addu        $a0, $a0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x27A500u, 0x27A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A508u;
label_27a508:
    // 0x27a508: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x27a508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27a50c: 0x8f85f174  lw          $a1, -0xE8C($gp)
    ctx->pc = 0x27a50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27a510: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27a510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27a514: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x27a514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x27a518: 0xb62821  addu        $a1, $a1, $s6
    ctx->pc = 0x27a518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x27a51c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x27A51Cu;
    SET_GPR_U32(ctx, 31, 0x27A524u);
    ctx->pc = 0x27A520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A51Cu;
    // 0x27a520: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x27A51Cu, 0x27A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A524u;
label_27a524:
    // 0x27a524: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x27a524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x27a528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27a528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a52c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x27a52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x27a530: 0x26a6c600  addiu       $a2, $s5, -0x3A00
    ctx->pc = 0x27a530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952448));
    // 0x27a534: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27A534u;
    SET_GPR_U32(ctx, 31, 0x27A53Cu);
    ctx->pc = 0x27A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A534u;
    // 0x27a538: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27A534u, 0x27A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A53Cu;
label_27a53c:
    // 0x27a53c: 0x8f84f174  lw          $a0, -0xE8C($gp)
    ctx->pc = 0x27a53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27a540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27a540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a544: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x27A544u;
    SET_GPR_U32(ctx, 31, 0x27A54Cu);
    ctx->pc = 0x27A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A544u;
    // 0x27a548: 0x962021  addu        $a0, $a0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x27A544u, 0x27A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A54Cu;
label_27a54c:
    // 0x27a54c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x27A54Cu;
    {
        const bool branch_taken_0x27a54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a54c) {
            ctx->pc = 0x27A598u;
            goto label_27a598;
        }
    }
    ctx->pc = 0x27A554u;
label_27a554:
    // 0x27a554: 0x8f85f174  lw          $a1, -0xE8C($gp)
    ctx->pc = 0x27a554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27a558: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27a558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27a55c: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x27a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x27a560: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x27A560u;
    SET_GPR_U32(ctx, 31, 0x27A568u);
    ctx->pc = 0x27A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A560u;
    // 0x27a564: 0xb62821  addu        $a1, $a1, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x27A560u, 0x27A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A568u;
label_27a568:
    // 0x27a568: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27A568u;
    {
        const bool branch_taken_0x27a568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A568u;
        // 0x27a56c: 0x8fbe0038  lw          $fp, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a568) {
            ctx->pc = 0x27A598u;
            goto label_27a598;
        }
    }
    ctx->pc = 0x27A570u;
label_27a570:
    // 0x27a570: 0x1660000b  bnez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x27A570u;
    {
        const bool branch_taken_0x27a570 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A570u;
        // 0x27a574: 0x8f82f160  lw          $v0, -0xEA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a570) {
            ctx->pc = 0x27A5A0u;
            goto label_27a5a0;
        }
    }
    ctx->pc = 0x27A578u;
    // 0x27a578: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27a578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27a57c: 0x8f84f164  lw          $a0, -0xE9C($gp)
    ctx->pc = 0x27a57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a580: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x27a580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27a584: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x27a584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x27a588: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27a588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x27a58c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27a590: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27a590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27a594: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x27a594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_27a598:
    // 0x27a598: 0x1260ff9f  beqz        $s3, . + 4 + (-0x61 << 2)
    ctx->pc = 0x27A598u;
    {
        const bool branch_taken_0x27a598 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A598u;
        // 0x27a59c: 0x3c030016  lui         $v1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a598) {
            ctx->pc = 0x27A418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27a418;
        }
    }
    ctx->pc = 0x27A5A0u;
label_27a5a0:
    // 0x27a5a0: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a5a4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x27A5A4u;
    {
        const bool branch_taken_0x27a5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A5A4u;
        // 0x27a5a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a5a4) {
            ctx->pc = 0x27A600u;
            goto label_27a600;
        }
    }
    ctx->pc = 0x27A5ACu;
    // 0x27a5ac: 0x3c110028  lui         $s1, 0x28
    ctx->pc = 0x27a5acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)40 << 16));
    // 0x27a5b0: 0x8f86f160  lw          $a2, -0xEA0($gp)
    ctx->pc = 0x27a5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
    // 0x27a5b4: 0x0  nop
    ctx->pc = 0x27a5b4u;
    // NOP
label_27a5b8:
    // 0x27a5b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a5bc: 0x8f82f164  lw          $v0, -0xE9C($gp)
    ctx->pc = 0x27a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a5c0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x27a5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27a5c4: 0x2462818  mult        $a1, $s2, $a2
    ctx->pc = 0x27a5c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27a5c8: 0x2628a680  addiu       $t0, $s1, -0x5980
    ctx->pc = 0x27a5c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944384));
    // 0x27a5cc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x27a5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x27a5d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27a5d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a5d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x27a5d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a5d8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x27a5d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a5dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x27a5dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27a5e0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x27a5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27a5e4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x27a5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x27a5e8: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x27A5E8u;
    SET_GPR_U32(ctx, 31, 0x27A5F0u);
    ctx->pc = 0x27A5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A5E8u;
    // 0x27a5ec: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x27A5E8u, 0x27A5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A5F0u;
label_27a5f0:
    // 0x27a5f0: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27a5f4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x27a5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27a5f8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x27A5F8u;
    {
        const bool branch_taken_0x27a5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A5F8u;
        // 0x27a5fc: 0x8f86f160  lw          $a2, -0xEA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a5f8) {
            ctx->pc = 0x27A5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27a5b8;
        }
    }
    ctx->pc = 0x27A600u;
label_27a600:
    // 0x27a600: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x27a600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27a604: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27A604u;
    {
        const bool branch_taken_0x27a604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A604u;
        // 0x27a608: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a604) {
            ctx->pc = 0x27A618u;
            goto label_27a618;
        }
    }
    ctx->pc = 0x27A60Cu;
    // 0x27a60c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27A60Cu;
    SET_GPR_U32(ctx, 31, 0x27A614u);
    ctx->pc = 0x27A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A60Cu;
    // 0x27a610: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27A60Cu, 0x27A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A614u;
label_27a614:
    // 0x27a614: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x27a614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_27a618:
    // 0x27a618: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x27a618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27a61c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x27a61cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27a620: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x27a620u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27a624: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x27a624u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27a628: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x27a628u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27a62c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x27a62cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27a630: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x27a630u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27a634: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x27a634u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27a638: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x27a638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27a63c: 0x3e00008  jr          $ra
    ctx->pc = 0x27A63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A63Cu;
        // 0x27a640: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A644u;
    // 0x27a644: 0x0  nop
    ctx->pc = 0x27a644u;
    // NOP
}
