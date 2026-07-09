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

// Function: FUN_004ec118
// Address: 0x4ec118 - 0x4ec240
void FUN_004ec118_0x4ec118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec118_0x4ec118");
#endif

    switch (ctx->pc) {
        case 0x4ec17cu: goto label_4ec17c;
        case 0x4ec1b0u: goto label_4ec1b0;
        case 0x4ec1d8u: goto label_4ec1d8;
        default: break;
    }

    ctx->pc = 0x4ec118u;

    // 0x4ec118: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ec118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ec11c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ec11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ec120: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ec120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ec124: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec128: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ec128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ec12c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4ec12cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ec130: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ec130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ec134: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4ec134u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec13c: 0x92230030  lbu         $v1, 0x30($s1)
    ctx->pc = 0x4ec13cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x4ec140: 0x10720019  beq         $v1, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x4EC140u;
    {
        const bool branch_taken_0x4ec140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC140u;
        // 0x4ec144: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec140) {
            ctx->pc = 0x4EC1A8u;
            goto label_4ec1a8;
        }
    }
    ctx->pc = 0x4EC148u;
    // 0x4ec148: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4ec148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ec14c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC14Cu;
    {
        const bool branch_taken_0x4ec14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC14Cu;
        // 0x4ec150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec14c) {
            ctx->pc = 0x4EC164u;
            goto label_4ec164;
        }
    }
    ctx->pc = 0x4EC154u;
    // 0x4ec154: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EC154u;
    {
        const bool branch_taken_0x4ec154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC154u;
        // 0x4ec158: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec154) {
            ctx->pc = 0x4EC174u;
            goto label_4ec174;
        }
    }
    ctx->pc = 0x4EC15Cu;
    // 0x4ec15c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4EC15Cu;
    {
        const bool branch_taken_0x4ec15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC15Cu;
        // 0x4ec160: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec15c) {
            ctx->pc = 0x4EC228u;
            goto label_4ec228;
        }
    }
    ctx->pc = 0x4EC164u;
label_4ec164:
    // 0x4ec164: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4EC164u;
    {
        const bool branch_taken_0x4ec164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC164u;
        // 0x4ec168: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec164) {
            ctx->pc = 0x4EC1BCu;
            goto label_4ec1bc;
        }
    }
    ctx->pc = 0x4EC16Cu;
    // 0x4ec16c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4EC16Cu;
    {
        const bool branch_taken_0x4ec16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC16Cu;
        // 0x4ec170: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec16c) {
            ctx->pc = 0x4EC228u;
            goto label_4ec228;
        }
    }
    ctx->pc = 0x4EC174u;
label_4ec174:
    // 0x4ec174: 0xc13a28a  jal         func_4E8A28
    ctx->pc = 0x4EC174u;
    SET_GPR_U32(ctx, 31, 0x4EC17Cu);
    ctx->pc = 0x4EC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC174u;
    // 0x4ec178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8A28u, 0x4EC174u, 0x4EC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC17Cu;
label_4ec17c:
    // 0x4ec17c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EC17Cu;
    {
        const bool branch_taken_0x4ec17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC17Cu;
        // 0x4ec180: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec17c) {
            ctx->pc = 0x4EC1A0u;
            goto label_4ec1a0;
        }
    }
    ctx->pc = 0x4EC184u;
    // 0x4ec184: 0xa2320030  sb          $s2, 0x30($s1)
    ctx->pc = 0x4ec184u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 18));
    // 0x4ec188: 0xa2120214  sb          $s2, 0x214($s0)
    ctx->pc = 0x4ec188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x4ec18c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4ec18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ec190: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ec190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ec194: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4ec194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4ec198: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4EC198u;
    {
        const bool branch_taken_0x4ec198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC198u;
        // 0x4ec19c: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec198) {
            ctx->pc = 0x4EC220u;
            goto label_4ec220;
        }
    }
    ctx->pc = 0x4EC1A0u;
label_4ec1a0:
    // 0x4ec1a0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4EC1A0u;
    {
        const bool branch_taken_0x4ec1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1A0u;
        // 0x4ec1a4: 0xa2020214  sb          $v0, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1a0) {
            ctx->pc = 0x4EC220u;
            goto label_4ec220;
        }
    }
    ctx->pc = 0x4EC1A8u;
label_4ec1a8:
    // 0x4ec1a8: 0xc13af78  jal         func_4EBDE0
    ctx->pc = 0x4EC1A8u;
    SET_GPR_U32(ctx, 31, 0x4EC1B0u);
    ctx->pc = 0x4EC1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC1A8u;
    // 0x4ec1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EBDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EBDE0u, 0x4EC1A8u, 0x4EC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC1B0u;
label_4ec1b0:
    // 0x4ec1b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ec1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec1b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4EC1B4u;
    {
        const bool branch_taken_0x4ec1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1B4u;
        // 0x4ec1b8: 0xa2220030  sb          $v0, 0x30($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1b4) {
            ctx->pc = 0x4EC220u;
            goto label_4ec220;
        }
    }
    ctx->pc = 0x4EC1BCu;
label_4ec1bc:
    // 0x4ec1bc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ec1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec1c0: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4ec1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4ec1c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EC1C4u;
    {
        const bool branch_taken_0x4ec1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1C4u;
        // 0x4ec1c8: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1c4) {
            ctx->pc = 0x4EC1D8u;
            goto label_4ec1d8;
        }
    }
    ctx->pc = 0x4EC1CCu;
    // 0x4ec1cc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4ec1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ec1d0: 0xc187208  jal         func_61C820
    ctx->pc = 0x4EC1D0u;
    SET_GPR_U32(ctx, 31, 0x4EC1D8u);
    ctx->pc = 0x4EC1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC1D0u;
    // 0x4ec1d4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C820u, 0x4EC1D0u, 0x4EC1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC1D8u;
label_4ec1d8:
    // 0x4ec1d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ec1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec1dc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ec1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ec1e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EC1E0u;
    {
        const bool branch_taken_0x4ec1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1E0u;
        // 0x4ec1e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1e0) {
            ctx->pc = 0x4EC224u;
            goto label_4ec224;
        }
    }
    ctx->pc = 0x4EC1E8u;
    // 0x4ec1e8: 0xa2120214  sb          $s2, 0x214($s0)
    ctx->pc = 0x4ec1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x4ec1ec: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ec1ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec1f0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ec1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ec1f4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ec1f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ec1f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ec1f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ec1fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ec1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ec200: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ec200u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ec204: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4ec204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ec208: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ec208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ec20c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4ec20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ec210: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4ec210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4ec214: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ec214u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ec218: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4ec218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4ec21c: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4ec21cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4ec220:
    // 0x4ec220: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4ec220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ec224:
    // 0x4ec224: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ec224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4ec228:
    // 0x4ec228: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ec228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ec22c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ec22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec230: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4ec230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec238: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC238u;
        // 0x4ec23c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC240u;
}
