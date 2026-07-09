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

// Function: sub_00626148
// Address: 0x626148 - 0x6267f0
void sub_00626148_0x626148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00626148_0x626148");
#endif

    switch (ctx->pc) {
        case 0x62619cu: goto label_62619c;
        case 0x6261acu: goto label_6261ac;
        case 0x6261bcu: goto label_6261bc;
        case 0x6261d0u: goto label_6261d0;
        case 0x6261d8u: goto label_6261d8;
        case 0x626260u: goto label_626260;
        case 0x626268u: goto label_626268;
        case 0x626290u: goto label_626290;
        case 0x6262b8u: goto label_6262b8;
        case 0x6262c0u: goto label_6262c0;
        case 0x6262ccu: goto label_6262cc;
        case 0x6262d8u: goto label_6262d8;
        case 0x6262f4u: goto label_6262f4;
        case 0x62631cu: goto label_62631c;
        case 0x626344u: goto label_626344;
        case 0x6263e0u: goto label_6263e0;
        case 0x6263e8u: goto label_6263e8;
        case 0x626400u: goto label_626400;
        case 0x626418u: goto label_626418;
        case 0x626428u: goto label_626428;
        case 0x626440u: goto label_626440;
        case 0x626450u: goto label_626450;
        case 0x626468u: goto label_626468;
        case 0x626480u: goto label_626480;
        case 0x626490u: goto label_626490;
        case 0x6264a8u: goto label_6264a8;
        case 0x6264b8u: goto label_6264b8;
        case 0x6264ecu: goto label_6264ec;
        case 0x6264fcu: goto label_6264fc;
        case 0x626510u: goto label_626510;
        case 0x62652cu: goto label_62652c;
        case 0x626554u: goto label_626554;
        default: break;
    }

    ctx->pc = 0x626148u;

    // 0x626148: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x626148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x62614c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x62614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x626150: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x626150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x626154: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x626154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x626158: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x626158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x62615c: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x62615cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x626160: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x626160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x626164: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x626164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x626168: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x626168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x62616c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x62616cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x626170: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x626170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x626174: 0xe7bc0170  swc1        $f28, 0x170($sp)
    ctx->pc = 0x626174u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x626178: 0xe7bb0168  swc1        $f27, 0x168($sp)
    ctx->pc = 0x626178u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x62617c: 0xe7ba0160  swc1        $f26, 0x160($sp)
    ctx->pc = 0x62617cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x626180: 0xe7b90158  swc1        $f25, 0x158($sp)
    ctx->pc = 0x626180u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x626184: 0xe7b80150  swc1        $f24, 0x150($sp)
    ctx->pc = 0x626184u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x626188: 0xe7b70148  swc1        $f23, 0x148($sp)
    ctx->pc = 0x626188u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x62618c: 0xe7b60140  swc1        $f22, 0x140($sp)
    ctx->pc = 0x62618cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x626190: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x626190u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x626194: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x626194u;
    SET_GPR_U32(ctx, 31, 0x62619Cu);
    ctx->pc = 0x626198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626194u;
    // 0x626198: 0xe7b40130  swc1        $f20, 0x130($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x626194u, 0x62619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62619Cu;
label_62619c:
    // 0x62619c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x62619cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6261a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6261a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6261a4: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x6261A4u;
    SET_GPR_U32(ctx, 31, 0x6261ACu);
    ctx->pc = 0x6261A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6261A4u;
    // 0x6261a8: 0xafa30080  sw          $v1, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x6261A4u, 0x6261ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6261ACu;
label_6261ac:
    // 0x6261ac: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6261ACu;
    {
        const bool branch_taken_0x6261ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6261ac) {
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x6261B4u;
    // 0x6261b4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6261B4u;
    SET_GPR_U32(ctx, 31, 0x6261BCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6261B4u, 0x6261BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6261BCu;
label_6261bc:
    // 0x6261bc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6261bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6261c0: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x6261C0u;
    {
        const bool branch_taken_0x6261c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6261c0) {
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x6261C8u;
    // 0x6261c8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x6261C8u;
    SET_GPR_U32(ctx, 31, 0x6261D0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x6261C8u, 0x6261D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6261D0u;
label_6261d0:
    // 0x6261d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6261D0u;
    SET_GPR_U32(ctx, 31, 0x6261D8u);
    ctx->pc = 0x6261D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6261D0u;
    // 0x6261d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6261D0u, 0x6261D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6261D8u;
label_6261d8:
    // 0x6261d8: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x6261d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x6261dc: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x6261dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x6261e0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6261E0u;
    {
        const bool branch_taken_0x6261e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6261E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6261E0u;
        // 0x6261e4: 0x28620037  slti        $v0, $v1, 0x37 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)55) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6261e0) {
            ctx->pc = 0x626254u;
            goto label_626254;
        }
    }
    ctx->pc = 0x6261E8u;
    // 0x6261e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6261E8u;
    {
        const bool branch_taken_0x6261e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6261ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6261E8u;
        // 0x6261ec: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6261e8) {
            ctx->pc = 0x626224u;
            goto label_626224;
        }
    }
    ctx->pc = 0x6261F0u;
    // 0x6261f0: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6261F0u;
    {
        const bool branch_taken_0x6261f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6261F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6261F0u;
        // 0x6261f4: 0x2862002c  slti        $v0, $v1, 0x2C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)44) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6261f0) {
            ctx->pc = 0x626254u;
            goto label_626254;
        }
    }
    ctx->pc = 0x6261F8u;
    // 0x6261f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6261F8u;
    {
        const bool branch_taken_0x6261f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6261FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6261F8u;
        // 0x6261fc: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6261f8) {
            ctx->pc = 0x626210u;
            goto label_626210;
        }
    }
    ctx->pc = 0x626200u;
    // 0x626200: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x626200u;
    {
        const bool branch_taken_0x626200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x626200) {
            ctx->pc = 0x626204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626200u;
            // 0x626204: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x626208u;
    // 0x626208: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x626208u;
    {
        const bool branch_taken_0x626208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x626208) {
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x626210u;
label_626210:
    // 0x626210: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x626210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x626214: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x626214u;
    {
        const bool branch_taken_0x626214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x626214) {
            ctx->pc = 0x626218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626214u;
            // 0x626218: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x62621Cu;
    // 0x62621c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x62621Cu;
    {
        const bool branch_taken_0x62621c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62621c) {
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x626224u;
label_626224:
    // 0x626224: 0x2862009d  slti        $v0, $v1, 0x9D
    ctx->pc = 0x626224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)157) ? 1 : 0);
    // 0x626228: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x626228u;
    {
        const bool branch_taken_0x626228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626228u;
        // 0x62622c: 0x2862009b  slti        $v0, $v1, 0x9B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)155) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x626228) {
            ctx->pc = 0x626248u;
            goto label_626248;
        }
    }
    ctx->pc = 0x626230u;
    // 0x626230: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x626230u;
    {
        const bool branch_taken_0x626230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626230u;
        // 0x626234: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626230) {
            ctx->pc = 0x626254u;
            goto label_626254;
        }
    }
    ctx->pc = 0x626238u;
    // 0x626238: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x626238u;
    {
        const bool branch_taken_0x626238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x626238) {
            ctx->pc = 0x62623Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626238u;
            // 0x62623c: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x626240u;
    // 0x626240: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x626240u;
    {
        const bool branch_taken_0x626240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x626240) {
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x626248u;
label_626248:
    // 0x626248: 0x240200da  addiu       $v0, $zero, 0xDA
    ctx->pc = 0x626248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x62624c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62624Cu;
    {
        const bool branch_taken_0x62624c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62624c) {
            ctx->pc = 0x626258u;
            goto label_626258;
        }
    }
    ctx->pc = 0x626254u;
label_626254:
    // 0x626254: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x626254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_626258:
    // 0x626258: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626258u;
    SET_GPR_U32(ctx, 31, 0x626260u);
    ctx->pc = 0x62625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626258u;
    // 0x62625c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626258u, 0x626260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626260u;
label_626260:
    // 0x626260: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x626260u;
    SET_GPR_U32(ctx, 31, 0x626268u);
    ctx->pc = 0x626264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626260u;
    // 0x626264: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x626260u, 0x626268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626268u;
label_626268:
    // 0x626268: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x626268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x62626c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62626cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x626270: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x626270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x626274: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x626274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x626278: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x626278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x62627c: 0x6ba40047  ldl         $a0, 0x47($sp)
    ctx->pc = 0x62627cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x626280: 0x6fa40040  ldr         $a0, 0x40($sp)
    ctx->pc = 0x626280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x626284: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x626284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x626288: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x626288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62628c: 0x0  nop
    ctx->pc = 0x62628cu;
    // NOP
label_626290:
    // 0x626290: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x626290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x626294: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x626294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x626298: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x626298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x62629c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x62629cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6262a0: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6262a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6262a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6262A4u;
    {
        const bool branch_taken_0x6262a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6262A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6262A4u;
        // 0x6262a8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6262a4) {
            ctx->pc = 0x626290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626290;
        }
    }
    ctx->pc = 0x6262ACu;
    // 0x6262ac: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x6262acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6262b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6262b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6262b4: 0x3c1400ff  lui         $s4, 0xFF
    ctx->pc = 0x6262b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
label_6262b8:
    // 0x6262b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6262B8u;
    SET_GPR_U32(ctx, 31, 0x6262C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6262B8u, 0x6262C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6262C0u;
label_6262c0:
    // 0x6262c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6262c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6262c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6262C4u;
    SET_GPR_U32(ctx, 31, 0x6262CCu);
    ctx->pc = 0x6262C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6262C4u;
    // 0x6262c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6262C4u, 0x6262CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6262CCu;
label_6262cc:
    // 0x6262cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6262ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6262d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6262D0u;
    SET_GPR_U32(ctx, 31, 0x6262D8u);
    ctx->pc = 0x6262D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6262D0u;
    // 0x6262d4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6262D0u, 0x6262D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6262D8u;
label_6262d8:
    // 0x6262d8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6262d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6262dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6262dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6262e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6262e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6262e4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6262e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6262e8: 0xb42824  and         $a1, $a1, $s4
    ctx->pc = 0x6262e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x6262ec: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6262ECu;
    SET_GPR_U32(ctx, 31, 0x6262F4u);
    ctx->pc = 0x6262F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6262ECu;
    // 0x6262f0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6262ECu, 0x6262F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6262F4u;
label_6262f4:
    // 0x6262f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6262f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6262f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6262f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6262fc: 0x90500022  lbu         $s0, 0x22($v0)
    ctx->pc = 0x6262fcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x626300: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x626300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626304: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x626304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x626308: 0x43202  srl         $a2, $a0, 8
    ctx->pc = 0x626308u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x62630c: 0x942024  and         $a0, $a0, $s4
    ctx->pc = 0x62630cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x626310: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x626310u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x626314: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x626314u;
    SET_GPR_U32(ctx, 31, 0x62631Cu);
    ctx->pc = 0x626318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626314u;
    // 0x626318: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x626314u, 0x62631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62631Cu;
label_62631c:
    // 0x62631c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62631Cu;
    {
        const bool branch_taken_0x62631c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62631Cu;
        // 0x626320: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62631c) {
            ctx->pc = 0x626348u;
            goto label_626348;
        }
    }
    ctx->pc = 0x626324u;
    // 0x626324: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x626324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626328: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x626328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62632c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x62632cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x626330: 0x43202  srl         $a2, $a0, 8
    ctx->pc = 0x626330u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x626334: 0x942024  and         $a0, $a0, $s4
    ctx->pc = 0x626334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x626338: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x626338u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62633c: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x62633Cu;
    SET_GPR_U32(ctx, 31, 0x626344u);
    ctx->pc = 0x626340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62633Cu;
    // 0x626340: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x62633Cu, 0x626344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626344u;
label_626344:
    // 0x626344: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x626344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_626348:
    // 0x626348: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x626348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x62634c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x62634cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x626350: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x626350u;
    {
        const bool branch_taken_0x626350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626350) {
            ctx->pc = 0x626354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626350u;
            // 0x626354: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626374u;
            goto label_626374;
        }
    }
    ctx->pc = 0x626358u;
    // 0x626358: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x626358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62635c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62635Cu;
    {
        const bool branch_taken_0x62635c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x626360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62635Cu;
        // 0x626360: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62635c) {
            ctx->pc = 0x626378u;
            goto label_626378;
        }
    }
    ctx->pc = 0x626364u;
    // 0x626364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x626364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x626368: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x626368u;
    {
        const bool branch_taken_0x626368 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x626368) {
            ctx->pc = 0x62636Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626368u;
            // 0x62636c: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62637Cu;
            goto label_62637c;
        }
    }
    ctx->pc = 0x626370u;
    // 0x626370: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x626370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_626374:
    // 0x626374: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x626374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_626378:
    // 0x626378: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x626378u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_62637c:
    // 0x62637c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x62637cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x626380: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x626380u;
    {
        const bool branch_taken_0x626380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x626384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626380u;
        // 0x626384: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626380) {
            ctx->pc = 0x6262B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6262b8;
        }
    }
    ctx->pc = 0x626388u;
    // 0x626388: 0xc7b90020  lwc1        $f25, 0x20($sp)
    ctx->pc = 0x626388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x62638c: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x62638cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x626390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x626394: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x626394u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626398: 0x4600ce86  mov.s       $f26, $f25
    ctx->pc = 0x626398u;
    ctx->f[26] = FPU_MOV_S(ctx->f[25]);
    // 0x62639c: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x62639cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x6263a0: 0x4600d546  mov.s       $f21, $f26
    ctx->pc = 0x6263a0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[26]);
    // 0x6263a4: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x6263a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x6263a8: 0x4600adc6  mov.s       $f23, $f21
    ctx->pc = 0x6263a8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[21]);
    // 0x6263ac: 0x4600d586  mov.s       $f22, $f26
    ctx->pc = 0x6263acu;
    ctx->f[22] = FPU_MOV_S(ctx->f[26]);
    // 0x6263b0: 0x4600bec6  mov.s       $f27, $f23
    ctx->pc = 0x6263b0u;
    ctx->f[27] = FPU_MOV_S(ctx->f[23]);
    // 0x6263b4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6263b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6263b8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6263b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6263bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6263bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6263c0: 0x4600be06  mov.s       $f24, $f23
    ctx->pc = 0x6263c0u;
    ctx->f[24] = FPU_MOV_S(ctx->f[23]);
    // 0x6263c4: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x6263c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x6263c8: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x6263c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x6263cc: 0x104000c8  beqz        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x6263CCu;
    {
        const bool branch_taken_0x6263cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6263D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6263CCu;
        // 0x6263d0: 0x4600df06  mov.s       $f28, $f27 (Delay Slot)
        ctx->f[28] = FPU_MOV_S(ctx->f[27]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6263cc) {
            ctx->pc = 0x6266F0u;
            goto label_6266f0;
        }
    }
    ctx->pc = 0x6263D4u;
    // 0x6263d4: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x6263d4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x6263d8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x6263d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6263dc: 0x0  nop
    ctx->pc = 0x6263dcu;
    // NOP
label_6263e0:
    // 0x6263e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6263E0u;
    SET_GPR_U32(ctx, 31, 0x6263E8u);
    ctx->pc = 0x6263E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6263E0u;
    // 0x6263e4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6263E0u, 0x6263E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6263E8u;
label_6263e8:
    // 0x6263e8: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6263e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6263ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6263ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6263f0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6263F0u;
    {
        const bool branch_taken_0x6263f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6263f0) {
            ctx->pc = 0x626420u;
            goto label_626420;
        }
    }
    ctx->pc = 0x6263F8u;
    // 0x6263f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6263F8u;
    SET_GPR_U32(ctx, 31, 0x626400u);
    ctx->pc = 0x6263FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6263F8u;
    // 0x6263fc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6263F8u, 0x626400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626400u;
label_626400:
    // 0x626400: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x626400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x626404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626408: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x626408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62640c: 0xb52824  and         $a1, $a1, $s5
    ctx->pc = 0x62640cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x626410: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x626410u;
    SET_GPR_U32(ctx, 31, 0x626418u);
    ctx->pc = 0x626414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626410u;
    // 0x626414: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x626410u, 0x626418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626418u;
label_626418:
    // 0x626418: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x626418u;
    {
        const bool branch_taken_0x626418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626418u;
        // 0x62641c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626418) {
            ctx->pc = 0x626440u;
            goto label_626440;
        }
    }
    ctx->pc = 0x626420u;
label_626420:
    // 0x626420: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x626420u;
    SET_GPR_U32(ctx, 31, 0x626428u);
    ctx->pc = 0x626424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626420u;
    // 0x626424: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x626420u, 0x626428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626428u;
label_626428:
    // 0x626428: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x626428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62642c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62642cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626430: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x626430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626434: 0xb52824  and         $a1, $a1, $s5
    ctx->pc = 0x626434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x626438: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x626438u;
    SET_GPR_U32(ctx, 31, 0x626440u);
    ctx->pc = 0x62643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626438u;
    // 0x62643c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x626438u, 0x626440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626440u;
label_626440:
    // 0x626440: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x626440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x626444: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x626444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x626448: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x626448u;
    SET_GPR_U32(ctx, 31, 0x626450u);
    ctx->pc = 0x62644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626448u;
    // 0x62644c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x626448u, 0x626450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626450u;
label_626450:
    // 0x626450: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x626450u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x626454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x626454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x626458: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x626458u;
    {
        const bool branch_taken_0x626458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x626458) {
            ctx->pc = 0x626488u;
            goto label_626488;
        }
    }
    ctx->pc = 0x626460u;
    // 0x626460: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x626460u;
    SET_GPR_U32(ctx, 31, 0x626468u);
    ctx->pc = 0x626464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626460u;
    // 0x626464: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x626460u, 0x626468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626468u;
label_626468:
    // 0x626468: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x626468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62646c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626470: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x626470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626474: 0xb52824  and         $a1, $a1, $s5
    ctx->pc = 0x626474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x626478: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x626478u;
    SET_GPR_U32(ctx, 31, 0x626480u);
    ctx->pc = 0x62647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626478u;
    // 0x62647c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x626478u, 0x626480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626480u;
label_626480:
    // 0x626480: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x626480u;
    {
        const bool branch_taken_0x626480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626480u;
        // 0x626484: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626480) {
            ctx->pc = 0x6264A8u;
            goto label_6264a8;
        }
    }
    ctx->pc = 0x626488u;
label_626488:
    // 0x626488: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x626488u;
    SET_GPR_U32(ctx, 31, 0x626490u);
    ctx->pc = 0x62648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626488u;
    // 0x62648c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x626488u, 0x626490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626490u;
label_626490:
    // 0x626490: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x626490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x626494: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626498: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x626498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62649c: 0xb52824  and         $a1, $a1, $s5
    ctx->pc = 0x62649cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 21));
    // 0x6264a0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6264A0u;
    SET_GPR_U32(ctx, 31, 0x6264A8u);
    ctx->pc = 0x6264A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6264A0u;
    // 0x6264a4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6264A0u, 0x6264A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6264A8u;
label_6264a8:
    // 0x6264a8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6264a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6264ac: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x6264acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x6264b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6264B0u;
    SET_GPR_U32(ctx, 31, 0x6264B8u);
    ctx->pc = 0x6264B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6264B0u;
    // 0x6264b4: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6264B0u, 0x6264B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6264B8u;
label_6264b8:
    // 0x6264b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6264b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6264bc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x6264bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6264c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6264c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6264c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6264c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6264c8: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x6264c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x6264cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6264ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6264d0: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x6264d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x6264d4: 0x6ba30067  ldl         $v1, 0x67($sp)
    ctx->pc = 0x6264d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6264d8: 0x6fa30060  ldr         $v1, 0x60($sp)
    ctx->pc = 0x6264d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6264dc: 0xb3a30057  sdl         $v1, 0x57($sp)
    ctx->pc = 0x6264dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6264e0: 0xb7a30050  sdr         $v1, 0x50($sp)
    ctx->pc = 0x6264e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6264e4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6264E4u;
    SET_GPR_U32(ctx, 31, 0x6264ECu);
    ctx->pc = 0x6264E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6264E4u;
    // 0x6264e8: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6264E4u, 0x6264ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6264ECu;
label_6264ec:
    // 0x6264ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6264ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6264f0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x6264f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6264f4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6264F4u;
    SET_GPR_U32(ctx, 31, 0x6264FCu);
    ctx->pc = 0x6264F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6264F4u;
    // 0x6264f8: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6264F4u, 0x6264FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6264FCu;
label_6264fc:
    // 0x6264fc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6264fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x626504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626508: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x626508u;
    SET_GPR_U32(ctx, 31, 0x626510u);
    ctx->pc = 0x62650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626508u;
    // 0x62650c: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x626508u, 0x626510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626510u;
label_626510:
    // 0x626510: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x626510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626514: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x626514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x626518: 0x90500022  lbu         $s0, 0x22($v0)
    ctx->pc = 0x626518u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x62651c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x62651cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626520: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x626520u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x626524: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x626524u;
    SET_GPR_U32(ctx, 31, 0x62652Cu);
    ctx->pc = 0x626528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626524u;
    // 0x626528: 0x90640002  lbu         $a0, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x626524u, 0x62652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62652Cu;
label_62652c:
    // 0x62652c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62652Cu;
    {
        const bool branch_taken_0x62652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62652Cu;
        // 0x626530: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62652c) {
            ctx->pc = 0x626558u;
            goto label_626558;
        }
    }
    ctx->pc = 0x626534u;
    // 0x626534: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x626534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626538: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x626538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62653c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x62653cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x626540: 0xd22024  and         $a0, $a2, $s2
    ctx->pc = 0x626540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 18));
    // 0x626544: 0x63202  srl         $a2, $a2, 8
    ctx->pc = 0x626544u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x626548: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x626548u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x62654c: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x62654Cu;
    SET_GPR_U32(ctx, 31, 0x626554u);
    ctx->pc = 0x626550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62654Cu;
    // 0x626550: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x62654Cu, 0x626554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626554u;
label_626554:
    // 0x626554: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x626554u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_626558:
    // 0x626558: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x626558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62655c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62655Cu;
    {
        const bool branch_taken_0x62655c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x626560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62655Cu;
        // 0x626560: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62655c) {
            ctx->pc = 0x62656Cu;
            goto label_62656c;
        }
    }
    ctx->pc = 0x626564u;
    // 0x626564: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x626564u;
    {
        const bool branch_taken_0x626564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x626564) {
            ctx->pc = 0x6266A8u;
            goto label_6266a8;
        }
    }
    ctx->pc = 0x62656Cu;
label_62656c:
    // 0x62656c: 0x4614c834  c.lt.s      $f25, $f20
    ctx->pc = 0x62656cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x626570: 0x0  nop
    ctx->pc = 0x626570u;
    // NOP
    // 0x626574: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x626574u;
    {
        const bool branch_taken_0x626574 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626574) {
            ctx->pc = 0x6265BCu;
            goto label_6265bc;
        }
    }
    ctx->pc = 0x62657Cu;
    // 0x62657c: 0x4619b034  c.lt.s      $f22, $f25
    ctx->pc = 0x62657cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x626580: 0x0  nop
    ctx->pc = 0x626580u;
    // NOP
    // 0x626584: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x626584u;
    {
        const bool branch_taken_0x626584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626584) {
            ctx->pc = 0x626588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626584u;
            // 0x626588: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6265B0u;
            goto label_6265b0;
        }
    }
    ctx->pc = 0x62658Cu;
    // 0x62658c: 0x4616c034  c.lt.s      $f24, $f22
    ctx->pc = 0x62658cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x626590: 0x0  nop
    ctx->pc = 0x626590u;
    // NOP
    // 0x626594: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x626594u;
    {
        const bool branch_taken_0x626594 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626594) {
            ctx->pc = 0x626598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626594u;
            // 0x626598: 0x8fb40070  lw          $s4, 0x70($sp) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6265A8u;
            goto label_6265a8;
        }
    }
    ctx->pc = 0x62659Cu;
    // 0x62659c: 0x4600b606  mov.s       $f24, $f22
    ctx->pc = 0x62659cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[22]);
    // 0x6265a0: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x6265a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6265a4: 0x8fb40070  lw          $s4, 0x70($sp)
    ctx->pc = 0x6265a4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_6265a8:
    // 0x6265a8: 0x4600cd86  mov.s       $f22, $f25
    ctx->pc = 0x6265a8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[25]);
    // 0x6265ac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6265acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6265b0:
    // 0x6265b0: 0x4600a646  mov.s       $f25, $f20
    ctx->pc = 0x6265b0u;
    ctx->f[25] = FPU_MOV_S(ctx->f[20]);
    // 0x6265b4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6265B4u;
    {
        const bool branch_taken_0x6265b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6265B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6265B4u;
        // 0x6265b8: 0xafa40070  sw          $a0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6265b4) {
            ctx->pc = 0x626608u;
            goto label_626608;
        }
    }
    ctx->pc = 0x6265BCu;
label_6265bc:
    // 0x6265bc: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x6265bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6265c0: 0x0  nop
    ctx->pc = 0x6265c0u;
    // NOP
    // 0x6265c4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6265C4u;
    {
        const bool branch_taken_0x6265c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6265c4) {
            ctx->pc = 0x6265F0u;
            goto label_6265f0;
        }
    }
    ctx->pc = 0x6265CCu;
    // 0x6265cc: 0x4616c034  c.lt.s      $f24, $f22
    ctx->pc = 0x6265ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6265d0: 0x0  nop
    ctx->pc = 0x6265d0u;
    // NOP
    // 0x6265d4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x6265D4u;
    {
        const bool branch_taken_0x6265d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6265d4) {
            ctx->pc = 0x6265D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6265D4u;
            // 0x6265d8: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
            ctx->f[22] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6265E8u;
            goto label_6265e8;
        }
    }
    ctx->pc = 0x6265DCu;
    // 0x6265dc: 0x4600b606  mov.s       $f24, $f22
    ctx->pc = 0x6265dcu;
    ctx->f[24] = FPU_MOV_S(ctx->f[22]);
    // 0x6265e0: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x6265e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6265e4: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x6265e4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_6265e8:
    // 0x6265e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6265E8u;
    {
        const bool branch_taken_0x6265e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6265ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6265E8u;
        // 0x6265ec: 0x8e340000  lw          $s4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6265e8) {
            ctx->pc = 0x626608u;
            goto label_626608;
        }
    }
    ctx->pc = 0x6265F0u;
label_6265f0:
    // 0x6265f0: 0x4614c034  c.lt.s      $f24, $f20
    ctx->pc = 0x6265f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6265f4: 0x0  nop
    ctx->pc = 0x6265f4u;
    // NOP
    // 0x6265f8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6265F8u;
    {
        const bool branch_taken_0x6265f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6265f8) {
            ctx->pc = 0x626608u;
            goto label_626608;
        }
    }
    ctx->pc = 0x626600u;
    // 0x626600: 0x8e370000  lw          $s7, 0x0($s1)
    ctx->pc = 0x626600u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626604: 0x4600a606  mov.s       $f24, $f20
    ctx->pc = 0x626604u;
    ctx->f[24] = FPU_MOV_S(ctx->f[20]);
label_626608:
    // 0x626608: 0x461aa034  c.lt.s      $f20, $f26
    ctx->pc = 0x626608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62660c: 0x0  nop
    ctx->pc = 0x62660cu;
    // NOP
    // 0x626610: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x626610u;
    {
        const bool branch_taken_0x626610 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626610) {
            ctx->pc = 0x626658u;
            goto label_626658;
        }
    }
    ctx->pc = 0x626618u;
    // 0x626618: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x626618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62661c: 0x0  nop
    ctx->pc = 0x62661cu;
    // NOP
    // 0x626620: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x626620u;
    {
        const bool branch_taken_0x626620 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626620) {
            ctx->pc = 0x626624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626620u;
            // 0x626624: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62664Cu;
            goto label_62664c;
        }
    }
    ctx->pc = 0x626628u;
    // 0x626628: 0x4617a834  c.lt.s      $f21, $f23
    ctx->pc = 0x626628u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62662c: 0x0  nop
    ctx->pc = 0x62662cu;
    // NOP
    // 0x626630: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x626630u;
    {
        const bool branch_taken_0x626630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626630) {
            ctx->pc = 0x626634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626630u;
            // 0x626634: 0x8fb60074  lw          $s6, 0x74($sp) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626644u;
            goto label_626644;
        }
    }
    ctx->pc = 0x626638u;
    // 0x626638: 0x4600adc6  mov.s       $f23, $f21
    ctx->pc = 0x626638u;
    ctx->f[23] = FPU_MOV_S(ctx->f[21]);
    // 0x62663c: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x62663cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626640: 0x8fb60074  lw          $s6, 0x74($sp)
    ctx->pc = 0x626640u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_626644:
    // 0x626644: 0x4600d546  mov.s       $f21, $f26
    ctx->pc = 0x626644u;
    ctx->f[21] = FPU_MOV_S(ctx->f[26]);
    // 0x626648: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x626648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_62664c:
    // 0x62664c: 0x4600a686  mov.s       $f26, $f20
    ctx->pc = 0x62664cu;
    ctx->f[26] = FPU_MOV_S(ctx->f[20]);
    // 0x626650: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x626650u;
    {
        const bool branch_taken_0x626650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626650u;
        // 0x626654: 0xafa50074  sw          $a1, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626650) {
            ctx->pc = 0x6266E0u;
            goto label_6266e0;
        }
    }
    ctx->pc = 0x626658u;
label_626658:
    // 0x626658: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x626658u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62665c: 0x0  nop
    ctx->pc = 0x62665cu;
    // NOP
    // 0x626660: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x626660u;
    {
        const bool branch_taken_0x626660 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626660) {
            ctx->pc = 0x62668Cu;
            goto label_62668c;
        }
    }
    ctx->pc = 0x626668u;
    // 0x626668: 0x4617a834  c.lt.s      $f21, $f23
    ctx->pc = 0x626668u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62666c: 0x0  nop
    ctx->pc = 0x62666cu;
    // NOP
    // 0x626670: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x626670u;
    {
        const bool branch_taken_0x626670 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626670) {
            ctx->pc = 0x626674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626670u;
            // 0x626674: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x626684u;
            goto label_626684;
        }
    }
    ctx->pc = 0x626678u;
    // 0x626678: 0x4600adc6  mov.s       $f23, $f21
    ctx->pc = 0x626678u;
    ctx->f[23] = FPU_MOV_S(ctx->f[21]);
    // 0x62667c: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x62667cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626680: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x626680u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_626684:
    // 0x626684: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x626684u;
    {
        const bool branch_taken_0x626684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626684u;
        // 0x626688: 0x8e360000  lw          $s6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626684) {
            ctx->pc = 0x6266E0u;
            goto label_6266e0;
        }
    }
    ctx->pc = 0x62668Cu;
label_62668c:
    // 0x62668c: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x62668cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x626690: 0x0  nop
    ctx->pc = 0x626690u;
    // NOP
    // 0x626694: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x626694u;
    {
        const bool branch_taken_0x626694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x626694) {
            ctx->pc = 0x626698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626694u;
            // 0x626698: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6266E4u;
            goto label_6266e4;
        }
    }
    ctx->pc = 0x62669Cu;
    // 0x62669c: 0x4600a5c6  mov.s       $f23, $f20
    ctx->pc = 0x62669cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[20]);
    // 0x6266a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6266A0u;
    {
        const bool branch_taken_0x6266a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6266A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6266A0u;
        // 0x6266a4: 0x8e3e0000  lw          $fp, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6266a0) {
            ctx->pc = 0x6266E0u;
            goto label_6266e0;
        }
    }
    ctx->pc = 0x6266A8u;
label_6266a8:
    // 0x6266a8: 0x4614d834  c.lt.s      $f27, $f20
    ctx->pc = 0x6266a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6266ac: 0x0  nop
    ctx->pc = 0x6266acu;
    // NOP
    // 0x6266b0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6266B0u;
    {
        const bool branch_taken_0x6266b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6266b0) {
            ctx->pc = 0x6266C4u;
            goto label_6266c4;
        }
    }
    ctx->pc = 0x6266B8u;
    // 0x6266b8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x6266b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6266bc: 0x4600a6c6  mov.s       $f27, $f20
    ctx->pc = 0x6266bcu;
    ctx->f[27] = FPU_MOV_S(ctx->f[20]);
    // 0x6266c0: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x6266c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
label_6266c4:
    // 0x6266c4: 0x461ca034  c.lt.s      $f20, $f28
    ctx->pc = 0x6266c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[28])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6266c8: 0x0  nop
    ctx->pc = 0x6266c8u;
    // NOP
    // 0x6266cc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6266CCu;
    {
        const bool branch_taken_0x6266cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6266cc) {
            ctx->pc = 0x6266D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6266CCu;
            // 0x6266d0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6266E4u;
            goto label_6266e4;
        }
    }
    ctx->pc = 0x6266D4u;
    // 0x6266d4: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x6266d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6266d8: 0x4600a706  mov.s       $f28, $f20
    ctx->pc = 0x6266d8u;
    ctx->f[28] = FPU_MOV_S(ctx->f[20]);
    // 0x6266dc: 0xafa8007c  sw          $t0, 0x7C($sp)
    ctx->pc = 0x6266dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 8));
label_6266e0:
    // 0x6266e0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6266e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_6266e4:
    // 0x6266e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6266e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6266e8: 0x5440ff3d  bnel        $v0, $zero, . + 4 + (-0xC3 << 2)
    ctx->pc = 0x6266E8u;
    {
        const bool branch_taken_0x6266e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6266e8) {
            ctx->pc = 0x6266ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6266E8u;
            // 0x6266ec: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6263E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6263e0;
        }
    }
    ctx->pc = 0x6266F0u;
label_6266f0:
    // 0x6266f0: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x6266f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6266f4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6266F4u;
    {
        const bool branch_taken_0x6266f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6266f4) {
            ctx->pc = 0x6266F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6266F4u;
            // 0x6266f8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626700u;
            goto label_626700;
        }
    }
    ctx->pc = 0x6266FCu;
    // 0x6266fc: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x6266fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_626700:
    // 0x626700: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x626700u;
    {
        const bool branch_taken_0x626700 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x626704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626700u;
        // 0x626704: 0xa2620158  sb          $v0, 0x158($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 344), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626700) {
            ctx->pc = 0x626710u;
            goto label_626710;
        }
    }
    ctx->pc = 0x626708u;
    // 0x626708: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x626708u;
    {
        const bool branch_taken_0x626708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626708u;
        // 0x62670c: 0x92820002  lbu         $v0, 0x2($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626708) {
            ctx->pc = 0x626714u;
            goto label_626714;
        }
    }
    ctx->pc = 0x626710u;
label_626710:
    // 0x626710: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x626710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_626714:
    // 0x626714: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x626714u;
    {
        const bool branch_taken_0x626714 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x626718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626714u;
        // 0x626718: 0xa2620159  sb          $v0, 0x159($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 345), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626714) {
            ctx->pc = 0x626724u;
            goto label_626724;
        }
    }
    ctx->pc = 0x62671Cu;
    // 0x62671c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62671Cu;
    {
        const bool branch_taken_0x62671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62671Cu;
        // 0x626720: 0x92e20002  lbu         $v0, 0x2($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62671c) {
            ctx->pc = 0x626728u;
            goto label_626728;
        }
    }
    ctx->pc = 0x626724u;
label_626724:
    // 0x626724: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x626724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_626728:
    // 0x626728: 0xa262015a  sb          $v0, 0x15A($s3)
    ctx->pc = 0x626728u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 346), (uint8_t)GPR_U32(ctx, 2));
    // 0x62672c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x62672cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x626730: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x626730u;
    {
        const bool branch_taken_0x626730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x626734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626730u;
        // 0x626734: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626730) {
            ctx->pc = 0x62673Cu;
            goto label_62673c;
        }
    }
    ctx->pc = 0x626738u;
    // 0x626738: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x626738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_62673c:
    // 0x62673c: 0xa262015b  sb          $v0, 0x15B($s3)
    ctx->pc = 0x62673cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 347), (uint8_t)GPR_U32(ctx, 2));
    // 0x626740: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x626740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x626744: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x626744u;
    {
        const bool branch_taken_0x626744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x626748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626744u;
        // 0x626748: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626744) {
            ctx->pc = 0x626750u;
            goto label_626750;
        }
    }
    ctx->pc = 0x62674Cu;
    // 0x62674c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x62674cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_626750:
    // 0x626750: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x626750u;
    {
        const bool branch_taken_0x626750 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x626754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626750u;
        // 0x626754: 0xa262015c  sb          $v0, 0x15C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 348), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626750) {
            ctx->pc = 0x626760u;
            goto label_626760;
        }
    }
    ctx->pc = 0x626758u;
    // 0x626758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x626758u;
    {
        const bool branch_taken_0x626758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626758u;
        // 0x62675c: 0x93c20002  lbu         $v0, 0x2($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626758) {
            ctx->pc = 0x626764u;
            goto label_626764;
        }
    }
    ctx->pc = 0x626760u;
label_626760:
    // 0x626760: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x626760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_626764:
    // 0x626764: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x626764u;
    {
        const bool branch_taken_0x626764 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x626768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626764u;
        // 0x626768: 0xa262015d  sb          $v0, 0x15D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 349), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626764) {
            ctx->pc = 0x626774u;
            goto label_626774;
        }
    }
    ctx->pc = 0x62676Cu;
    // 0x62676c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62676Cu;
    {
        const bool branch_taken_0x62676c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62676Cu;
        // 0x626770: 0x92c20002  lbu         $v0, 0x2($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62676c) {
            ctx->pc = 0x626778u;
            goto label_626778;
        }
    }
    ctx->pc = 0x626774u;
label_626774:
    // 0x626774: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x626774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_626778:
    // 0x626778: 0xa262015e  sb          $v0, 0x15E($s3)
    ctx->pc = 0x626778u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 350), (uint8_t)GPR_U32(ctx, 2));
    // 0x62677c: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x62677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x626780: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x626780u;
    {
        const bool branch_taken_0x626780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x626784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626780u;
        // 0x626784: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626780) {
            ctx->pc = 0x62678Cu;
            goto label_62678c;
        }
    }
    ctx->pc = 0x626788u;
    // 0x626788: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x626788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_62678c:
    // 0x62678c: 0xa262015f  sb          $v0, 0x15F($s3)
    ctx->pc = 0x62678cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 351), (uint8_t)GPR_U32(ctx, 2));
    // 0x626790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x626790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x626794: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x626794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x626798: 0xa2620187  sb          $v0, 0x187($s3)
    ctx->pc = 0x626798u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 391), (uint8_t)GPR_U32(ctx, 2));
    // 0x62679c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x62679cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6267a0: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x6267a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6267a4: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x6267a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6267a8: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x6267a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6267ac: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x6267acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6267b0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x6267b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6267b4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x6267b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6267b8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x6267b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6267bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6267bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6267c0: 0xc7bc0170  lwc1        $f28, 0x170($sp)
    ctx->pc = 0x6267c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x6267c4: 0xc7bb0168  lwc1        $f27, 0x168($sp)
    ctx->pc = 0x6267c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x6267c8: 0xc7ba0160  lwc1        $f26, 0x160($sp)
    ctx->pc = 0x6267c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x6267cc: 0xc7b90158  lwc1        $f25, 0x158($sp)
    ctx->pc = 0x6267ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x6267d0: 0xc7b80150  lwc1        $f24, 0x150($sp)
    ctx->pc = 0x6267d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x6267d4: 0xc7b70148  lwc1        $f23, 0x148($sp)
    ctx->pc = 0x6267d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x6267d8: 0xc7b60140  lwc1        $f22, 0x140($sp)
    ctx->pc = 0x6267d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6267dc: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x6267dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6267e0: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x6267e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6267e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6267E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6267E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6267E4u;
        // 0x6267e8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6267E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6267ECu;
    // 0x6267ec: 0x0  nop
    ctx->pc = 0x6267ecu;
    // NOP
}
