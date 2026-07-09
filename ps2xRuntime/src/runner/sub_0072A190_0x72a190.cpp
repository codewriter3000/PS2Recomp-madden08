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

// Function: sub_0072A190
// Address: 0x72a190 - 0x72a488
void sub_0072A190_0x72a190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072A190_0x72a190");
#endif

    switch (ctx->pc) {
        case 0x72a1ccu: goto label_72a1cc;
        case 0x72a1d4u: goto label_72a1d4;
        case 0x72a1dcu: goto label_72a1dc;
        case 0x72a2b4u: goto label_72a2b4;
        case 0x72a2dcu: goto label_72a2dc;
        case 0x72a2e4u: goto label_72a2e4;
        case 0x72a2f4u: goto label_72a2f4;
        case 0x72a320u: goto label_72a320;
        case 0x72a414u: goto label_72a414;
        default: break;
    }

    ctx->pc = 0x72a190u;

    // 0x72a190: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x72a190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x72a194: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x72a194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x72a198: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x72a198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x72a19c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x72a19cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a1a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x72a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x72a1a4: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x72a1a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72a1a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x72a1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x72a1ac: 0x24111000  addiu       $s1, $zero, 0x1000
    ctx->pc = 0x72a1acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x72a1b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x72a1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x72a1b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x72a1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x72a1b8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x72a1b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x72a1bc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x72a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x72a1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72a1c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x72A1C4u;
    SET_GPR_U32(ctx, 31, 0x72A1CCu);
    ctx->pc = 0x72A1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A1C4u;
    // 0x72a1c8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x72A1C4u, 0x72A1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A1CCu;
label_72a1cc:
    // 0x72a1cc: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x72A1CCu;
    SET_GPR_U32(ctx, 31, 0x72A1D4u);
    ctx->pc = 0x72A1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A1CCu;
    // 0x72a1d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x72A1CCu, 0x72A1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A1D4u;
label_72a1d4:
    // 0x72a1d4: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x72A1D4u;
    SET_GPR_U32(ctx, 31, 0x72A1DCu);
    ctx->pc = 0x72A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A1D4u;
    // 0x72a1d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x72A1D4u, 0x72A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A1DCu;
label_72a1dc:
    // 0x72a1dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x72a1dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x72a1e0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72a1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72a1e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a1e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a1e8: 0x0  nop
    ctx->pc = 0x72a1e8u;
    // NOP
    // 0x72a1ec: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x72a1ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a1f0: 0x0  nop
    ctx->pc = 0x72a1f0u;
    // NOP
    // 0x72a1f4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x72A1F4u;
    {
        const bool branch_taken_0x72a1f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A1F4u;
        // 0x72a1f8: 0x2e620008  sltiu       $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a1f4) {
            ctx->pc = 0x72A22Cu;
            goto label_72a22c;
        }
    }
    ctx->pc = 0x72A1FCu;
    // 0x72a1fc: 0x52720007  beql        $s3, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x72A1FCu;
    {
        const bool branch_taken_0x72a1fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        if (branch_taken_0x72a1fc) {
            ctx->pc = 0x72A200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72A1FCu;
            // 0x72a200: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72A21Cu;
            goto label_72a21c;
        }
    }
    ctx->pc = 0x72A204u;
    // 0x72a204: 0x1a600008  blez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x72A204u;
    {
        const bool branch_taken_0x72a204 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x72A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A204u;
        // 0x72a208: 0x2a620004  slti        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a204) {
            ctx->pc = 0x72A228u;
            goto label_72a228;
        }
    }
    ctx->pc = 0x72A20Cu;
    // 0x72a20c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72A20Cu;
    {
        const bool branch_taken_0x72a20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A20Cu;
        // 0x72a210: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a20c) {
            ctx->pc = 0x72A228u;
            goto label_72a228;
        }
    }
    ctx->pc = 0x72A214u;
    // 0x72a214: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72A214u;
    {
        const bool branch_taken_0x72a214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A214u;
        // 0x72a218: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a214) {
            ctx->pc = 0x72A228u;
            goto label_72a228;
        }
    }
    ctx->pc = 0x72A21Cu;
label_72a21c:
    // 0x72a21c: 0x36311000  ori         $s1, $s1, 0x1000
    ctx->pc = 0x72a21cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x72a220: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x72a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x72a224: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72a224u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72a228:
    // 0x72a228: 0x2e620008  sltiu       $v0, $s3, 0x8
    ctx->pc = 0x72a228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_72a22c:
    // 0x72a22c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x72A22Cu;
    {
        const bool branch_taken_0x72a22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A22Cu;
        // 0x72a230: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a22c) {
            ctx->pc = 0x72A298u;
            goto label_72a298;
        }
    }
    ctx->pc = 0x72A234u;
    // 0x72a234: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x72a234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x72a238: 0x24428c80  addiu       $v0, $v0, -0x7380
    ctx->pc = 0x72a238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937728));
    // 0x72a23c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72a240: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72a240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72a244: 0x800008  jr          $a0
    ctx->pc = 0x72A244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72A24Cu: goto label_72a24c;
            case 0x72A258u: goto label_72a258;
            case 0x72A26Cu: goto label_72a26c;
            case 0x72A280u: goto label_72a280;
            case 0x72A28Cu: goto label_72a28c;
            case 0x72A298u: goto label_72a298;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A244u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72A24Cu;
label_72a24c:
    // 0x72a24c: 0x36314c01  ori         $s1, $s1, 0x4C01
    ctx->pc = 0x72a24cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)19457);
    // 0x72a250: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x72A250u;
    {
        const bool branch_taken_0x72a250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A250u;
        // 0x72a254: 0x24120621  addiu       $s2, $zero, 0x621 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1569));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a250) {
            ctx->pc = 0x72A298u;
            goto label_72a298;
        }
    }
    ctx->pc = 0x72A258u;
label_72a258:
    // 0x72a258: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72a258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72a25c: 0x24121e41  addiu       $s2, $zero, 0x1E41
    ctx->pc = 0x72a25cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7745));
    // 0x72a260: 0x3442cc02  ori         $v0, $v0, 0xCC02
    ctx->pc = 0x72a260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52226);
    // 0x72a264: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72A264u;
    {
        const bool branch_taken_0x72a264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A264u;
        // 0x72a268: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a264) {
            ctx->pc = 0x72A298u;
            goto label_72a298;
        }
    }
    ctx->pc = 0x72A26Cu;
label_72a26c:
    // 0x72a26c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72a270: 0x24121c81  addiu       $s2, $zero, 0x1C81
    ctx->pc = 0x72a270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7297));
    // 0x72a274: 0x3442c804  ori         $v0, $v0, 0xC804
    ctx->pc = 0x72a274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51204);
    // 0x72a278: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72A278u;
    {
        const bool branch_taken_0x72a278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A278u;
        // 0x72a27c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a278) {
            ctx->pc = 0x72A298u;
            goto label_72a298;
        }
    }
    ctx->pc = 0x72A280u;
label_72a280:
    // 0x72a280: 0x3631c008  ori         $s1, $s1, 0xC008
    ctx->pc = 0x72a280u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49160);
    // 0x72a284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72A284u;
    {
        const bool branch_taken_0x72a284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A284u;
        // 0x72a288: 0x24123101  addiu       $s2, $zero, 0x3101 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12545));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a284) {
            ctx->pc = 0x72A298u;
            goto label_72a298;
        }
    }
    ctx->pc = 0x72A28Cu;
label_72a28c:
    // 0x72a28c: 0x3c120020  lui         $s2, 0x20
    ctx->pc = 0x72a28cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32 << 16));
    // 0x72a290: 0x36310200  ori         $s1, $s1, 0x200
    ctx->pc = 0x72a290u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
    // 0x72a294: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x72a294u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_72a298:
    // 0x72a298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72a298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72a29c: 0x16620017  bne         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x72A29Cu;
    {
        const bool branch_taken_0x72a29c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x72a29c) {
            ctx->pc = 0x72A2FCu;
            goto label_72a2fc;
        }
    }
    ctx->pc = 0x72A2A4u;
    // 0x72a2a4: 0x1693000b  bne         $s4, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x72A2A4u;
    {
        const bool branch_taken_0x72a2a4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        if (branch_taken_0x72a2a4) {
            ctx->pc = 0x72A2D4u;
            goto label_72a2d4;
        }
    }
    ctx->pc = 0x72A2ACu;
    // 0x72a2ac: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x72A2ACu;
    SET_GPR_U32(ctx, 31, 0x72A2B4u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x72A2ACu, 0x72A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A2B4u;
label_72a2b4:
    // 0x72a2b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72a2b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a2b8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x72a2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x72a2bc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x72A2BCu;
    {
        const bool branch_taken_0x72a2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A2BCu;
        // 0x72a2c0: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a2bc) {
            ctx->pc = 0x72A304u;
            goto label_72a304;
        }
    }
    ctx->pc = 0x72A2C4u;
    // 0x72a2c4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x72A2C4u;
    {
        const bool branch_taken_0x72a2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A2C4u;
        // 0x72a2c8: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a2c4) {
            ctx->pc = 0x72A318u;
            goto label_72a318;
        }
    }
    ctx->pc = 0x72A2CCu;
    // 0x72a2cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72A2CCu;
    {
        const bool branch_taken_0x72a2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72a2cc) {
            ctx->pc = 0x72A324u;
            goto label_72a324;
        }
    }
    ctx->pc = 0x72A2D4u;
label_72a2d4:
    // 0x72a2d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x72A2D4u;
    SET_GPR_U32(ctx, 31, 0x72A2DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72A2D4u, 0x72A2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A2DCu;
label_72a2dc:
    // 0x72a2dc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x72A2DCu;
    SET_GPR_U32(ctx, 31, 0x72A2E4u);
    ctx->pc = 0x72A2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A2DCu;
    // 0x72a2e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x72A2DCu, 0x72A2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A2E4u;
label_72a2e4:
    // 0x72a2e4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72A2E4u;
    {
        const bool branch_taken_0x72a2e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x72a2e4) {
            ctx->pc = 0x72A304u;
            goto label_72a304;
        }
    }
    ctx->pc = 0x72A2ECu;
    // 0x72a2ec: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x72A2ECu;
    SET_GPR_U32(ctx, 31, 0x72A2F4u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x72A2ECu, 0x72A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A2F4u;
label_72a2f4:
    // 0x72a2f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72A2F4u;
    {
        const bool branch_taken_0x72a2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A2F4u;
        // 0x72a2f8: 0x46000047  neg.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a2f4) {
            ctx->pc = 0x72A324u;
            goto label_72a324;
        }
    }
    ctx->pc = 0x72A2FCu;
label_72a2fc:
    // 0x72a2fc: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A2FCu;
    {
        const bool branch_taken_0x72a2fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A2FCu;
        // 0x72a300: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a2fc) {
            ctx->pc = 0x72A310u;
            goto label_72a310;
        }
    }
    ctx->pc = 0x72A304u;
label_72a304:
    // 0x72a304: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x72a304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72a308: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72A308u;
    {
        const bool branch_taken_0x72a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72a308) {
            ctx->pc = 0x72A324u;
            goto label_72a324;
        }
    }
    ctx->pc = 0x72A310u;
label_72a310:
    // 0x72a310: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A310u;
    {
        const bool branch_taken_0x72a310 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x72A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A310u;
        // 0x72a314: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a310) {
            ctx->pc = 0x72A324u;
            goto label_72a324;
        }
    }
    ctx->pc = 0x72A318u;
label_72a318:
    // 0x72a318: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x72A318u;
    SET_GPR_U32(ctx, 31, 0x72A320u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x72A318u, 0x72A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A320u;
label_72a320:
    // 0x72a320: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x72a320u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_72a324:
    // 0x72a324: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72a324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72a328: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a32c: 0x0  nop
    ctx->pc = 0x72a32cu;
    // NOP
    // 0x72a330: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72a330u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a334: 0x0  nop
    ctx->pc = 0x72a334u;
    // NOP
    // 0x72a338: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x72A338u;
    {
        const bool branch_taken_0x72a338 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A338u;
        // 0x72a33c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a338) {
            ctx->pc = 0x72A344u;
            goto label_72a344;
        }
    }
    ctx->pc = 0x72A340u;
    // 0x72a340: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x72a340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_72a344:
    // 0x72a344: 0x2e820006  sltiu       $v0, $s4, 0x6
    ctx->pc = 0x72a344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72a348: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x72A348u;
    {
        const bool branch_taken_0x72a348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A348u;
        // 0x72a34c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a348) {
            ctx->pc = 0x72A3E4u;
            goto label_72a3e4;
        }
    }
    ctx->pc = 0x72A350u;
    // 0x72a350: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x72a350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x72a354: 0x24428ca0  addiu       $v0, $v0, -0x7360
    ctx->pc = 0x72a354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937760));
    // 0x72a358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72a358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72a35c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72a35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72a360: 0x800008  jr          $a0
    ctx->pc = 0x72A360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72A368u: goto label_72a368;
            case 0x72A370u: goto label_72a370;
            case 0x72A38Cu: goto label_72a38c;
            case 0x72A3B4u: goto label_72a3b4;
            case 0x72A3CCu: goto label_72a3cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A360u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72A368u;
label_72a368:
    // 0x72a368: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x72A368u;
    {
        const bool branch_taken_0x72a368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A368u;
        // 0x72a36c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a368) {
            ctx->pc = 0x72A3E0u;
            goto label_72a3e0;
        }
    }
    ctx->pc = 0x72A370u;
label_72a370:
    // 0x72a370: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72A370u;
    {
        const bool branch_taken_0x72a370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A370u;
        // 0x72a374: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a370) {
            ctx->pc = 0x72A37Cu;
            goto label_72a37c;
        }
    }
    ctx->pc = 0x72A378u;
    // 0x72a378: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x72a378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
label_72a37c:
    // 0x72a37c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72a37cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72a380: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x72a380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x72a384: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72A384u;
    {
        const bool branch_taken_0x72a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A384u;
        // 0x72a388: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a384) {
            ctx->pc = 0x72A3E0u;
            goto label_72a3e0;
        }
    }
    ctx->pc = 0x72A38Cu;
label_72a38c:
    // 0x72a38c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x72A38Cu;
    {
        const bool branch_taken_0x72a38c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A38Cu;
        // 0x72a390: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a38c) {
            ctx->pc = 0x72A3A4u;
            goto label_72a3a4;
        }
    }
    ctx->pc = 0x72A394u;
    // 0x72a394: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72a394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72a398: 0x52620004  beql        $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A398u;
    {
        const bool branch_taken_0x72a398 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x72a398) {
            ctx->pc = 0x72A39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72A398u;
            // 0x72a39c: 0x3c02000a  lui         $v0, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72A3ACu;
            goto label_72a3ac;
        }
    }
    ctx->pc = 0x72A3A0u;
    // 0x72a3a0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x72a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_72a3a4:
    // 0x72a3a4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72a3a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72a3a8: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x72a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
label_72a3ac:
    // 0x72a3ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72A3ACu;
    {
        const bool branch_taken_0x72a3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A3ACu;
        // 0x72a3b0: 0x34428000  ori         $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a3ac) {
            ctx->pc = 0x72A3E0u;
            goto label_72a3e0;
        }
    }
    ctx->pc = 0x72A3B4u;
label_72a3b4:
    // 0x72a3b4: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72A3B4u;
    {
        const bool branch_taken_0x72a3b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A3B4u;
        // 0x72a3b8: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a3b4) {
            ctx->pc = 0x72A3C0u;
            goto label_72a3c0;
        }
    }
    ctx->pc = 0x72A3BCu;
    // 0x72a3bc: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x72a3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
label_72a3c0:
    // 0x72a3c0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72a3c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72a3c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72A3C4u;
    {
        const bool branch_taken_0x72a3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A3C4u;
        // 0x72a3c8: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a3c4) {
            ctx->pc = 0x72A3E0u;
            goto label_72a3e0;
        }
    }
    ctx->pc = 0x72A3CCu;
label_72a3cc:
    // 0x72a3cc: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72A3CCu;
    {
        const bool branch_taken_0x72a3cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A3CCu;
        // 0x72a3d0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a3cc) {
            ctx->pc = 0x72A3D8u;
            goto label_72a3d8;
        }
    }
    ctx->pc = 0x72A3D4u;
    // 0x72a3d4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x72a3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_72a3d8:
    // 0x72a3d8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72a3d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72a3dc: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x72a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_72a3e0:
    // 0x72a3e0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x72a3e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_72a3e4:
    // 0x72a3e4: 0x16740019  bne         $s3, $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x72A3E4u;
    {
        const bool branch_taken_0x72a3e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x72A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A3E4u;
        // 0x72a3e8: 0x2e820008  sltiu       $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a3e4) {
            ctx->pc = 0x72A44Cu;
            goto label_72a44c;
        }
    }
    ctx->pc = 0x72A3ECu;
    // 0x72a3ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x72A3ECu;
    {
        const bool branch_taken_0x72a3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A3ECu;
        // 0x72a3f0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a3ec) {
            ctx->pc = 0x72A44Cu;
            goto label_72a44c;
        }
    }
    ctx->pc = 0x72A3F4u;
    // 0x72a3f4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x72a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x72a3f8: 0x24428cc0  addiu       $v0, $v0, -0x7340
    ctx->pc = 0x72a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937792));
    // 0x72a3fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72a3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72a400: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72a400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72a404: 0x800008  jr          $a0
    ctx->pc = 0x72A404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72A40Cu: goto label_72a40c;
            case 0x72A42Cu: goto label_72a42c;
            case 0x72A438u: goto label_72a438;
            case 0x72A444u: goto label_72a444;
            case 0x72A44Cu: goto label_72a44c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A404u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72A40Cu;
label_72a40c:
    // 0x72a40c: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x72A40Cu;
    SET_GPR_U32(ctx, 31, 0x72A414u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x72A40Cu, 0x72A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A414u;
label_72a414:
    // 0x72a414: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x72a414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x72a418: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72A418u;
    {
        const bool branch_taken_0x72a418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72a418) {
            ctx->pc = 0x72A44Cu;
            goto label_72a44c;
        }
    }
    ctx->pc = 0x72A420u;
    // 0x72a420: 0x36310020  ori         $s1, $s1, 0x20
    ctx->pc = 0x72a420u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x72a424: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72A424u;
    {
        const bool branch_taken_0x72a424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A424u;
        // 0x72a428: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a424) {
            ctx->pc = 0x72A44Cu;
            goto label_72a44c;
        }
    }
    ctx->pc = 0x72A42Cu;
label_72a42c:
    // 0x72a42c: 0x36310040  ori         $s1, $s1, 0x40
    ctx->pc = 0x72a42cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x72a430: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72A430u;
    {
        const bool branch_taken_0x72a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A430u;
        // 0x72a434: 0x36520004  ori         $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a430) {
            ctx->pc = 0x72A44Cu;
            goto label_72a44c;
        }
    }
    ctx->pc = 0x72A438u;
label_72a438:
    // 0x72a438: 0x36310080  ori         $s1, $s1, 0x80
    ctx->pc = 0x72a438u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x72a43c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72A43Cu;
    {
        const bool branch_taken_0x72a43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A43Cu;
        // 0x72a440: 0x36520008  ori         $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a43c) {
            ctx->pc = 0x72A44Cu;
            goto label_72a44c;
        }
    }
    ctx->pc = 0x72A444u;
label_72a444:
    // 0x72a444: 0x36310100  ori         $s1, $s1, 0x100
    ctx->pc = 0x72a444u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
    // 0x72a448: 0x36520010  ori         $s2, $s2, 0x10
    ctx->pc = 0x72a448u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
label_72a44c:
    // 0x72a44c: 0x52c00002  beql        $s6, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x72A44Cu;
    {
        const bool branch_taken_0x72a44c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x72a44c) {
            ctx->pc = 0x72A450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72A44Cu;
            // 0x72a450: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72A458u;
            goto label_72a458;
        }
    }
    ctx->pc = 0x72A454u;
    // 0x72a454: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x72a454u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
label_72a458:
    // 0x72a458: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x72a458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x72a45c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x72a45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x72a460: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x72a460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72a464: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x72a464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72a468: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x72a468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72a46c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x72a46cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72a470: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x72a470u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72a474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72a474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72a478: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x72a478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x72a47c: 0x3e00008  jr          $ra
    ctx->pc = 0x72A47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A47Cu;
        // 0x72a480: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A484u;
    // 0x72a484: 0x0  nop
    ctx->pc = 0x72a484u;
    // NOP
}
