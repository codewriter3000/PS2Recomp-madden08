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

// Function: sub_003060B8
// Address: 0x3060b8 - 0x306328
void sub_003060B8_0x3060b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003060B8_0x3060b8");
#endif

    switch (ctx->pc) {
        case 0x3060f4u: goto label_3060f4;
        case 0x306104u: goto label_306104;
        case 0x306134u: goto label_306134;
        case 0x306140u: goto label_306140;
        case 0x306158u: goto label_306158;
        case 0x306190u: goto label_306190;
        case 0x3061a4u: goto label_3061a4;
        case 0x3061bcu: goto label_3061bc;
        case 0x3061d0u: goto label_3061d0;
        case 0x3061f0u: goto label_3061f0;
        case 0x306204u: goto label_306204;
        case 0x30621cu: goto label_30621c;
        case 0x306230u: goto label_306230;
        case 0x306254u: goto label_306254;
        case 0x306294u: goto label_306294;
        case 0x3062b0u: goto label_3062b0;
        case 0x3062c4u: goto label_3062c4;
        default: break;
    }

    ctx->pc = 0x3060b8u;

    // 0x3060b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3060b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3060bc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3060bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3060c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3060c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3060c4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3060c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3060c8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3060c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3060cc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3060ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3060d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3060d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3060d4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3060d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3060d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3060d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3060dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3060dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3060e0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3060e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3060e4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3060e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3060e8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3060e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3060ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3060ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3060f0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x3060f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_3060f4:
    // 0x3060f4: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x3060F4u;
    {
        const bool branch_taken_0x3060f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x3060F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3060F4u;
        // 0x3060f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3060f4) {
            ctx->pc = 0x30610Cu;
            goto label_30610c;
        }
    }
    ctx->pc = 0x3060FCu;
    // 0x3060fc: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x3060FCu;
    {
        const bool branch_taken_0x3060fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3060FCu;
        // 0x306100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3060fc) {
            ctx->pc = 0x3062F0u;
            goto label_3062f0;
        }
    }
    ctx->pc = 0x306104u;
label_306104:
    // 0x306104: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x306104u;
    {
        const bool branch_taken_0x306104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306104u;
        // 0x306108: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306104) {
            ctx->pc = 0x3062A0u;
            goto label_3062a0;
        }
    }
    ctx->pc = 0x30610Cu;
label_30610c:
    // 0x30610c: 0x3c014e6e  lui         $at, 0x4E6E
    ctx->pc = 0x30610cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)20078 << 16));
    // 0x306110: 0x34216b28  ori         $at, $at, 0x6B28
    ctx->pc = 0x306110u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27432);
    // 0x306114: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x306114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x306118: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x306118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x30611c: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x30611Cu;
    {
        const bool branch_taken_0x30611c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x306120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30611Cu;
        // 0x306120: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30611c) {
            ctx->pc = 0x306134u;
            goto label_306134;
        }
    }
    ctx->pc = 0x306124u;
    // 0x306124: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x306124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x306128: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x306128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30612c: 0xc0c179a  jal         func_305E68
    ctx->pc = 0x30612Cu;
    SET_GPR_U32(ctx, 31, 0x306134u);
    ctx->pc = 0x306130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30612Cu;
    // 0x306130: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x305E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305E68u, 0x30612Cu, 0x306134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306134u;
label_306134:
    // 0x306134: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x306134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x306138: 0xc0c4656  jal         func_311958
    ctx->pc = 0x306138u;
    SET_GPR_U32(ctx, 31, 0x306140u);
    ctx->pc = 0x30613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306138u;
    // 0x30613c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x306138u, 0x306140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306140u;
label_306140:
    // 0x306140: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x306140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306144: 0x12400056  beqz        $s2, . + 4 + (0x56 << 2)
    ctx->pc = 0x306144u;
    {
        const bool branch_taken_0x306144 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x306144) {
            ctx->pc = 0x3062A0u;
            goto label_3062a0;
        }
    }
    ctx->pc = 0x30614Cu;
    // 0x30614c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x30614cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306150: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x306150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x306154: 0x0  nop
    ctx->pc = 0x306154u;
    // NOP
label_306158:
    // 0x306158: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x306158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30615c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x30615cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x306160: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x306160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x306164: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x306164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x306168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x306168u;
    {
        const bool branch_taken_0x306168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306168u;
        // 0x30616c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306168) {
            ctx->pc = 0x306178u;
            goto label_306178;
        }
    }
    ctx->pc = 0x306170u;
    // 0x306170: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x306170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x306174: 0x2e2200b  movn        $a0, $s7, $v0
    ctx->pc = 0x306174u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 23));
label_306178:
    // 0x306178: 0x50800043  beql        $a0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x306178u;
    {
        const bool branch_taken_0x306178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x306178) {
            ctx->pc = 0x30617Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306178u;
            // 0x30617c: 0x8ea20048  lw          $v0, 0x48($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306288u;
            goto label_306288;
        }
    }
    ctx->pc = 0x306180u;
    // 0x306180: 0x12900040  beq         $s4, $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x306180u;
    {
        const bool branch_taken_0x306180 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x306184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306180u;
        // 0x306184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306180) {
            ctx->pc = 0x306284u;
            goto label_306284;
        }
    }
    ctx->pc = 0x306188u;
    // 0x306188: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x306188u;
    SET_GPR_U32(ctx, 31, 0x306190u);
    ctx->pc = 0x30618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306188u;
    // 0x30618c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306188u, 0x306190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306190u;
label_306190:
    // 0x306190: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x306190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x306194: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x306194u;
    {
        const bool branch_taken_0x306194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x306198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306194u;
        // 0x306198: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306194) {
            ctx->pc = 0x3061A8u;
            goto label_3061a8;
        }
    }
    ctx->pc = 0x30619Cu;
    // 0x30619c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x30619Cu;
    SET_GPR_U32(ctx, 31, 0x3061A4u);
    ctx->pc = 0x3061A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30619Cu;
    // 0x3061a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x30619Cu, 0x3061A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3061A4u;
label_3061a4:
    // 0x3061a4: 0x2e2880a  movz        $s1, $s7, $v0
    ctx->pc = 0x3061a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 23));
label_3061a8:
    // 0x3061a8: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3061A8u;
    {
        const bool branch_taken_0x3061a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3061a8) {
            ctx->pc = 0x3061ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3061A8u;
            // 0x3061ac: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3061DCu;
            goto label_3061dc;
        }
    }
    ctx->pc = 0x3061B0u;
    // 0x3061b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3061b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3061b4: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x3061B4u;
    SET_GPR_U32(ctx, 31, 0x3061BCu);
    ctx->pc = 0x3061B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3061B4u;
    // 0x3061b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x3061B4u, 0x3061BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3061BCu;
label_3061bc:
    // 0x3061bc: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x3061bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3061c0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3061C0u;
    {
        const bool branch_taken_0x3061c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3061c0) {
            ctx->pc = 0x3061D4u;
            goto label_3061d4;
        }
    }
    ctx->pc = 0x3061C8u;
    // 0x3061c8: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x3061C8u;
    SET_GPR_U32(ctx, 31, 0x3061D0u);
    ctx->pc = 0x3061CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3061C8u;
    // 0x3061cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3061C8u, 0x3061D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3061D0u;
label_3061d0:
    // 0x3061d0: 0x2e2880a  movz        $s1, $s7, $v0
    ctx->pc = 0x3061d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 23));
label_3061d4:
    // 0x3061d4: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3061D4u;
    {
        const bool branch_taken_0x3061d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3061d4) {
            ctx->pc = 0x3061D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3061D4u;
            // 0x3061d8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3061DCu;
            goto label_3061dc;
        }
    }
    ctx->pc = 0x3061DCu;
label_3061dc:
    // 0x3061dc: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x3061DCu;
    {
        const bool branch_taken_0x3061dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3061E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3061DCu;
        // 0x3061e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3061dc) {
            ctx->pc = 0x306210u;
            goto label_306210;
        }
    }
    ctx->pc = 0x3061E4u;
    // 0x3061e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3061e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3061e8: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x3061E8u;
    SET_GPR_U32(ctx, 31, 0x3061F0u);
    ctx->pc = 0x3061ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3061E8u;
    // 0x3061ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x3061E8u, 0x3061F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3061F0u;
label_3061f0:
    // 0x3061f0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x3061f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x3061f4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3061F4u;
    {
        const bool branch_taken_0x3061f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3061f4) {
            ctx->pc = 0x306208u;
            goto label_306208;
        }
    }
    ctx->pc = 0x3061FCu;
    // 0x3061fc: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x3061FCu;
    SET_GPR_U32(ctx, 31, 0x306204u);
    ctx->pc = 0x306200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3061FCu;
    // 0x306200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3061FCu, 0x306204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306204u;
label_306204:
    // 0x306204: 0x2e2880a  movz        $s1, $s7, $v0
    ctx->pc = 0x306204u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 23));
label_306208:
    // 0x306208: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x306208u;
    {
        const bool branch_taken_0x306208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x30620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306208u;
        // 0x30620c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306208) {
            ctx->pc = 0x306284u;
            goto label_306284;
        }
    }
    ctx->pc = 0x306210u;
label_306210:
    // 0x306210: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x306210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x306214: 0xc0c179a  jal         func_305E68
    ctx->pc = 0x306214u;
    SET_GPR_U32(ctx, 31, 0x30621Cu);
    ctx->pc = 0x306218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306214u;
    // 0x306218: 0x27a6000c  addiu       $a2, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305E68u, 0x306214u, 0x30621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30621Cu;
label_30621c:
    // 0x30621c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x30621Cu;
    {
        const bool branch_taken_0x30621c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30621Cu;
        // 0x306220: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30621c) {
            ctx->pc = 0x306284u;
            goto label_306284;
        }
    }
    ctx->pc = 0x306224u;
    // 0x306224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x306224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306228: 0xc0bc07c  jal         func_2F01F0
    ctx->pc = 0x306228u;
    SET_GPR_U32(ctx, 31, 0x306230u);
    ctx->pc = 0x30622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306228u;
    // 0x30622c: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F01F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F01F0u, 0x306228u, 0x306230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306230u;
label_306230:
    // 0x306230: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x306230u;
    {
        const bool branch_taken_0x306230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306230) {
            ctx->pc = 0x306234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306230u;
            // 0x306234: 0x8ea20048  lw          $v0, 0x48($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306288u;
            goto label_306288;
        }
    }
    ctx->pc = 0x306238u;
    // 0x306238: 0x1280ffb2  beqz        $s4, . + 4 + (-0x4E << 2)
    ctx->pc = 0x306238u;
    {
        const bool branch_taken_0x306238 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x30623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306238u;
        // 0x30623c: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306238) {
            ctx->pc = 0x306104u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306104;
        }
    }
    ctx->pc = 0x306240u;
    // 0x306240: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x306240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306244: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x306244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x306248: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x306248u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x30624c: 0xc0c17e2  jal         func_305F88
    ctx->pc = 0x30624Cu;
    SET_GPR_U32(ctx, 31, 0x306254u);
    ctx->pc = 0x306250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30624Cu;
    // 0x306250: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305F88u, 0x30624Cu, 0x306254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306254u;
label_306254:
    // 0x306254: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x306254u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x306258: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x306258u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30625c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x30625cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x306260: 0x0  nop
    ctx->pc = 0x306260u;
    // NOP
    // 0x306264: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x306264u;
    {
        const bool branch_taken_0x306264 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x306264) {
            ctx->pc = 0x306268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306264u;
            // 0x306268: 0x8ea20048  lw          $v0, 0x48($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306288u;
            goto label_306288;
        }
    }
    ctx->pc = 0x30626Cu;
    // 0x30626c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x30626cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x306270: 0x0  nop
    ctx->pc = 0x306270u;
    // NOP
    // 0x306274: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x306274u;
    {
        const bool branch_taken_0x306274 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x306274) {
            ctx->pc = 0x306278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306274u;
            // 0x306278: 0x8ea20048  lw          $v0, 0x48($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306288u;
            goto label_306288;
        }
    }
    ctx->pc = 0x30627Cu;
    // 0x30627c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x30627cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306280: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x306280u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_306284:
    // 0x306284: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x306284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_306288:
    // 0x306288: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x306288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30628c: 0xc0c4670  jal         func_3119C0
    ctx->pc = 0x30628Cu;
    SET_GPR_U32(ctx, 31, 0x306294u);
    ctx->pc = 0x306290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30628Cu;
    // 0x306290: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x30628Cu, 0x306294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306294u;
label_306294:
    // 0x306294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x306294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306298: 0x5640ffaf  bnel        $s2, $zero, . + 4 + (-0x51 << 2)
    ctx->pc = 0x306298u;
    {
        const bool branch_taken_0x306298 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x306298) {
            ctx->pc = 0x30629Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306298u;
            // 0x30629c: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306158;
        }
    }
    ctx->pc = 0x3062A0u;
label_3062a0:
    // 0x3062a0: 0x12c0000f  beqz        $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x3062A0u;
    {
        const bool branch_taken_0x3062a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3062A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062A0u;
        // 0x3062a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062a0) {
            ctx->pc = 0x3062E0u;
            goto label_3062e0;
        }
    }
    ctx->pc = 0x3062A8u;
    // 0x3062a8: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x3062A8u;
    SET_GPR_U32(ctx, 31, 0x3062B0u);
    ctx->pc = 0x3062ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3062A8u;
    // 0x3062ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x3062A8u, 0x3062B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3062B0u;
label_3062b0:
    // 0x3062b0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x3062b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3062b4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3062B4u;
    {
        const bool branch_taken_0x3062b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3062b4) {
            ctx->pc = 0x3062C8u;
            goto label_3062c8;
        }
    }
    ctx->pc = 0x3062BCu;
    // 0x3062bc: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x3062BCu;
    SET_GPR_U32(ctx, 31, 0x3062C4u);
    ctx->pc = 0x3062C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3062BCu;
    // 0x3062c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3062BCu, 0x3062C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3062C4u;
label_3062c4:
    // 0x3062c4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x3062c4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3062c8:
    // 0x3062c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3062C8u;
    {
        const bool branch_taken_0x3062c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3062CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062C8u;
        // 0x3062cc: 0x2c0a82d  daddu       $s5, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062c8) {
            ctx->pc = 0x3062D8u;
            goto label_3062d8;
        }
    }
    ctx->pc = 0x3062D0u;
    // 0x3062d0: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x3062D0u;
    {
        const bool branch_taken_0x3062d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3062D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062D0u;
        // 0x3062d4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062d0) {
            ctx->pc = 0x3060F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3060f4;
        }
    }
    ctx->pc = 0x3062D8u;
label_3062d8:
    // 0x3062d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3062D8u;
    {
        const bool branch_taken_0x3062d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3062DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062D8u;
        // 0x3062dc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062d8) {
            ctx->pc = 0x3062F0u;
            goto label_3062f0;
        }
    }
    ctx->pc = 0x3062E0u;
label_3062e0:
    // 0x3062e0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3062e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3062e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3062e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3062e8: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x3062E8u;
    {
        const bool branch_taken_0x3062e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3062ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3062E8u;
        // 0x3062ec: 0x8eb50044  lw          $s5, 0x44($s5) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3062e8) {
            ctx->pc = 0x3060F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3060f4;
        }
    }
    ctx->pc = 0x3062F0u;
label_3062f0:
    // 0x3062f0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3062f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3062f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3062f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3062f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3062f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3062fc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3062fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x306300: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x306300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x306304: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x306304u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x306308: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x306308u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30630c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x30630cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x306310: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x306310u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x306314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x306318: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x306318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30631c: 0x3e00008  jr          $ra
    ctx->pc = 0x30631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30631Cu;
        // 0x306320: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306324u;
    // 0x306324: 0x0  nop
    ctx->pc = 0x306324u;
    // NOP
}
