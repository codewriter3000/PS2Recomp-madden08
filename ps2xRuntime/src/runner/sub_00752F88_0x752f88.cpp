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

// Function: sub_00752F88
// Address: 0x752f88 - 0x753198
void sub_00752F88_0x752f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00752F88_0x752f88");
#endif

    switch (ctx->pc) {
        case 0x753060u: goto label_753060;
        default: break;
    }

    ctx->pc = 0x752f88u;

    // 0x752f88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x752f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x752f8c: 0x9042276c  lbu         $v0, 0x276C($v0)
    ctx->pc = 0x752f8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91276Cu));
    // 0x752f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x752f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x752f94: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x752f94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752f98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x752f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x752f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752fa0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x752fa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x752fa4: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x752FA4u;
    {
        const bool branch_taken_0x752fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x752FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752FA4u;
        // 0x752fa8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752fa4) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x752FACu;
    // 0x752fac: 0x240200cc  addiu       $v0, $zero, 0xCC
    ctx->pc = 0x752facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x752fb0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x752fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x752fb4: 0x8c842768  lw          $a0, 0x2768($a0)
    ctx->pc = 0x752fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912768u));
    // 0x752fb8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x752fb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x752fbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x752fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752fc0: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x752fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x752fc4: 0x920300c8  lbu         $v1, 0xC8($s0)
    ctx->pc = 0x752fc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x752fc8: 0x5465006f  bnel        $v1, $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x752FC8u;
    {
        const bool branch_taken_0x752fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x752fc8) {
            ctx->pc = 0x752FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x752FC8u;
            // 0x752fcc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x753188u;
            goto label_753188;
        }
    }
    ctx->pc = 0x752FD0u;
    // 0x752fd0: 0x24c3fffe  addiu       $v1, $a2, -0x2
    ctx->pc = 0x752fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x752fd4: 0x2c6200a0  sltiu       $v0, $v1, 0xA0
    ctx->pc = 0x752fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)160) ? 1 : 0);
    // 0x752fd8: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x752FD8u;
    {
        const bool branch_taken_0x752fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x752FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752FD8u;
        // 0x752fdc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752fd8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x752FE0u;
    // 0x752fe0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x752fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x752fe4: 0x2442dba0  addiu       $v0, $v0, -0x2460
    ctx->pc = 0x752fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957984));
    // 0x752fe8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x752fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x752fec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x752fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x752ff0: 0x800008  jr          $a0
    ctx->pc = 0x752FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x752FF8u: goto label_752ff8;
            case 0x753000u: goto label_753000;
            case 0x753008u: goto label_753008;
            case 0x753010u: goto label_753010;
            case 0x753018u: goto label_753018;
            case 0x753020u: goto label_753020;
            case 0x753028u: goto label_753028;
            case 0x753030u: goto label_753030;
            case 0x753038u: goto label_753038;
            case 0x753040u: goto label_753040;
            case 0x753048u: goto label_753048;
            case 0x753050u: goto label_753050;
            case 0x753058u: goto label_753058;
            case 0x753068u: goto label_753068;
            case 0x753070u: goto label_753070;
            case 0x753078u: goto label_753078;
            case 0x753080u: goto label_753080;
            case 0x753088u: goto label_753088;
            case 0x753090u: goto label_753090;
            case 0x753098u: goto label_753098;
            case 0x7530A0u: goto label_7530a0;
            case 0x7530A8u: goto label_7530a8;
            case 0x7530B0u: goto label_7530b0;
            case 0x7530B8u: goto label_7530b8;
            case 0x7530C0u: goto label_7530c0;
            case 0x7530C8u: goto label_7530c8;
            case 0x7530D0u: goto label_7530d0;
            case 0x7530D8u: goto label_7530d8;
            case 0x7530E0u: goto label_7530e0;
            case 0x7530E8u: goto label_7530e8;
            case 0x7530F0u: goto label_7530f0;
            case 0x7530F8u: goto label_7530f8;
            case 0x753100u: goto label_753100;
            case 0x753108u: goto label_753108;
            case 0x753110u: goto label_753110;
            case 0x753118u: goto label_753118;
            case 0x753120u: goto label_753120;
            case 0x753128u: goto label_753128;
            case 0x753130u: goto label_753130;
            case 0x753138u: goto label_753138;
            case 0x753140u: goto label_753140;
            case 0x753148u: goto label_753148;
            case 0x753150u: goto label_753150;
            case 0x753158u: goto label_753158;
            case 0x753160u: goto label_753160;
            case 0x753168u: goto label_753168;
            case 0x753170u: goto label_753170;
            case 0x753178u: goto label_753178;
            case 0x753180u: goto label_753180;
            case 0x753184u: goto label_753184;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752FF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x752FF8u;
label_752ff8:
    // 0x752ff8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x752FF8u;
    {
        const bool branch_taken_0x752ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752FF8u;
        // 0x752ffc: 0xe60c0000  swc1        $f12, 0x0($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x752ff8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753000u;
label_753000:
    // 0x753000: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x753000u;
    {
        const bool branch_taken_0x753000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753000u;
        // 0x753004: 0xe60c0004  swc1        $f12, 0x4($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753000) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753008u;
label_753008:
    // 0x753008: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x753008u;
    {
        const bool branch_taken_0x753008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753008u;
        // 0x75300c: 0xe60c0008  swc1        $f12, 0x8($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753008) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753010u;
label_753010:
    // 0x753010: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x753010u;
    {
        const bool branch_taken_0x753010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753010u;
        // 0x753014: 0xe60c000c  swc1        $f12, 0xC($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753010) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753018u;
label_753018:
    // 0x753018: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x753018u;
    {
        const bool branch_taken_0x753018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753018u;
        // 0x75301c: 0xe60c0010  swc1        $f12, 0x10($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753018) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753020u;
label_753020:
    // 0x753020: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x753020u;
    {
        const bool branch_taken_0x753020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753020u;
        // 0x753024: 0xe60c0014  swc1        $f12, 0x14($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753020) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753028u;
label_753028:
    // 0x753028: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x753028u;
    {
        const bool branch_taken_0x753028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753028u;
        // 0x75302c: 0xe60c0018  swc1        $f12, 0x18($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753028) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753030u;
label_753030:
    // 0x753030: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x753030u;
    {
        const bool branch_taken_0x753030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753030u;
        // 0x753034: 0xe60c001c  swc1        $f12, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753030) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753038u;
label_753038:
    // 0x753038: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x753038u;
    {
        const bool branch_taken_0x753038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753038u;
        // 0x75303c: 0xe60c0020  swc1        $f12, 0x20($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753038) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753040u;
label_753040:
    // 0x753040: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x753040u;
    {
        const bool branch_taken_0x753040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753040u;
        // 0x753044: 0xe60c0024  swc1        $f12, 0x24($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753040) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753048u;
label_753048:
    // 0x753048: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x753048u;
    {
        const bool branch_taken_0x753048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753048u;
        // 0x75304c: 0xe60c0028  swc1        $f12, 0x28($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753048) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753050u;
label_753050:
    // 0x753050: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x753050u;
    {
        const bool branch_taken_0x753050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753050u;
        // 0x753054: 0xe60c002c  swc1        $f12, 0x2C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753050) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753058u;
label_753058:
    // 0x753058: 0xc11ad84  jal         func_46B610
    ctx->pc = 0x753058u;
    SET_GPR_U32(ctx, 31, 0x753060u);
    ctx->pc = 0x46B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B610u, 0x753058u, 0x753060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753060u;
label_753060:
    // 0x753060: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x753060u;
    {
        const bool branch_taken_0x753060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753060u;
        // 0x753064: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753060) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753068u;
label_753068:
    // 0x753068: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x753068u;
    {
        const bool branch_taken_0x753068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753068u;
        // 0x75306c: 0xe60c0040  swc1        $f12, 0x40($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753068) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753070u;
label_753070:
    // 0x753070: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x753070u;
    {
        const bool branch_taken_0x753070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753070u;
        // 0x753074: 0xe60c0038  swc1        $f12, 0x38($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753070) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753078u;
label_753078:
    // 0x753078: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x753078u;
    {
        const bool branch_taken_0x753078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753078u;
        // 0x75307c: 0xe60c0034  swc1        $f12, 0x34($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753078) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753080u;
label_753080:
    // 0x753080: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x753080u;
    {
        const bool branch_taken_0x753080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753080u;
        // 0x753084: 0xe60c003c  swc1        $f12, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753080) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753088u;
label_753088:
    // 0x753088: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x753088u;
    {
        const bool branch_taken_0x753088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753088u;
        // 0x75308c: 0xe60c0044  swc1        $f12, 0x44($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753088) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753090u;
label_753090:
    // 0x753090: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x753090u;
    {
        const bool branch_taken_0x753090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753090u;
        // 0x753094: 0xe60c0048  swc1        $f12, 0x48($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753090) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753098u;
label_753098:
    // 0x753098: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x753098u;
    {
        const bool branch_taken_0x753098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753098u;
        // 0x75309c: 0xe60c004c  swc1        $f12, 0x4C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753098) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530A0u;
label_7530a0:
    // 0x7530a0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x7530A0u;
    {
        const bool branch_taken_0x7530a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530A0u;
        // 0x7530a4: 0xe60c0050  swc1        $f12, 0x50($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530a0) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530A8u;
label_7530a8:
    // 0x7530a8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7530A8u;
    {
        const bool branch_taken_0x7530a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530A8u;
        // 0x7530ac: 0xe60c0054  swc1        $f12, 0x54($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530a8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530B0u;
label_7530b0:
    // 0x7530b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x7530B0u;
    {
        const bool branch_taken_0x7530b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530B0u;
        // 0x7530b4: 0xe60c0058  swc1        $f12, 0x58($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530b0) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530B8u;
label_7530b8:
    // 0x7530b8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x7530B8u;
    {
        const bool branch_taken_0x7530b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530B8u;
        // 0x7530bc: 0xe60c006c  swc1        $f12, 0x6C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530b8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530C0u;
label_7530c0:
    // 0x7530c0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x7530C0u;
    {
        const bool branch_taken_0x7530c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530C0u;
        // 0x7530c4: 0xe60c0070  swc1        $f12, 0x70($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530c0) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530C8u;
label_7530c8:
    // 0x7530c8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x7530C8u;
    {
        const bool branch_taken_0x7530c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530C8u;
        // 0x7530cc: 0xe60c0068  swc1        $f12, 0x68($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530c8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530D0u;
label_7530d0:
    // 0x7530d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7530D0u;
    {
        const bool branch_taken_0x7530d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530D0u;
        // 0x7530d4: 0xe60c0064  swc1        $f12, 0x64($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530d0) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530D8u;
label_7530d8:
    // 0x7530d8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x7530D8u;
    {
        const bool branch_taken_0x7530d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530D8u;
        // 0x7530dc: 0xe60c0080  swc1        $f12, 0x80($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530d8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530E0u;
label_7530e0:
    // 0x7530e0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7530E0u;
    {
        const bool branch_taken_0x7530e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530E0u;
        // 0x7530e4: 0xe60c0078  swc1        $f12, 0x78($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530e0) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530E8u;
label_7530e8:
    // 0x7530e8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7530E8u;
    {
        const bool branch_taken_0x7530e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530E8u;
        // 0x7530ec: 0xe60c0074  swc1        $f12, 0x74($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530e8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530F0u;
label_7530f0:
    // 0x7530f0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7530F0u;
    {
        const bool branch_taken_0x7530f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530F0u;
        // 0x7530f4: 0xe60c007c  swc1        $f12, 0x7C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530f0) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x7530F8u;
label_7530f8:
    // 0x7530f8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7530F8u;
    {
        const bool branch_taken_0x7530f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7530FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7530F8u;
        // 0x7530fc: 0xe60c0084  swc1        $f12, 0x84($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7530f8) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753100u;
label_753100:
    // 0x753100: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x753100u;
    {
        const bool branch_taken_0x753100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753100u;
        // 0x753104: 0xe60c0088  swc1        $f12, 0x88($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753100) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753108u;
label_753108:
    // 0x753108: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x753108u;
    {
        const bool branch_taken_0x753108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753108u;
        // 0x75310c: 0xe60c008c  swc1        $f12, 0x8C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753108) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753110u;
label_753110:
    // 0x753110: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x753110u;
    {
        const bool branch_taken_0x753110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753110u;
        // 0x753114: 0xe60c0090  swc1        $f12, 0x90($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753110) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753118u;
label_753118:
    // 0x753118: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x753118u;
    {
        const bool branch_taken_0x753118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753118u;
        // 0x75311c: 0xe60c005c  swc1        $f12, 0x5C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753118) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753120u;
label_753120:
    // 0x753120: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x753120u;
    {
        const bool branch_taken_0x753120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753120u;
        // 0x753124: 0xe60c0060  swc1        $f12, 0x60($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753120) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753128u;
label_753128:
    // 0x753128: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x753128u;
    {
        const bool branch_taken_0x753128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753128u;
        // 0x75312c: 0xe60c0094  swc1        $f12, 0x94($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753128) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753130u;
label_753130:
    // 0x753130: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x753130u;
    {
        const bool branch_taken_0x753130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753130u;
        // 0x753134: 0xe60c0098  swc1        $f12, 0x98($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753130) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753138u;
label_753138:
    // 0x753138: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x753138u;
    {
        const bool branch_taken_0x753138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753138u;
        // 0x75313c: 0xe60c009c  swc1        $f12, 0x9C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 156), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753138) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753140u;
label_753140:
    // 0x753140: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x753140u;
    {
        const bool branch_taken_0x753140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753140u;
        // 0x753144: 0xe60c00a0  swc1        $f12, 0xA0($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753140) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753148u;
label_753148:
    // 0x753148: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x753148u;
    {
        const bool branch_taken_0x753148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753148u;
        // 0x75314c: 0xe60c00a4  swc1        $f12, 0xA4($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753148) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753150u;
label_753150:
    // 0x753150: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x753150u;
    {
        const bool branch_taken_0x753150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753150u;
        // 0x753154: 0xe60c00a8  swc1        $f12, 0xA8($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753150) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753158u;
label_753158:
    // 0x753158: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x753158u;
    {
        const bool branch_taken_0x753158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753158u;
        // 0x75315c: 0xe60c00ac  swc1        $f12, 0xAC($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753158) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753160u;
label_753160:
    // 0x753160: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x753160u;
    {
        const bool branch_taken_0x753160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753160u;
        // 0x753164: 0xe60c00b0  swc1        $f12, 0xB0($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753160) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753168u;
label_753168:
    // 0x753168: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x753168u;
    {
        const bool branch_taken_0x753168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753168u;
        // 0x75316c: 0xe60c00b4  swc1        $f12, 0xB4($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753168) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753170u;
label_753170:
    // 0x753170: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x753170u;
    {
        const bool branch_taken_0x753170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753170u;
        // 0x753174: 0xe60c00b8  swc1        $f12, 0xB8($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753170) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753178u;
label_753178:
    // 0x753178: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x753178u;
    {
        const bool branch_taken_0x753178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753178u;
        // 0x75317c: 0xe60c00bc  swc1        $f12, 0xBC($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x753178) {
            ctx->pc = 0x753184u;
            goto label_753184;
        }
    }
    ctx->pc = 0x753180u;
label_753180:
    // 0x753180: 0xe60c00c0  swc1        $f12, 0xC0($s0)
    ctx->pc = 0x753180u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 192), bits); }
label_753184:
    // 0x753184: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x753184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_753188:
    // 0x753188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x753188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75318c: 0x3e00008  jr          $ra
    ctx->pc = 0x75318Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75318Cu;
        // 0x753190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75318Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753194u;
    // 0x753194: 0x0  nop
    ctx->pc = 0x753194u;
    // NOP
}
