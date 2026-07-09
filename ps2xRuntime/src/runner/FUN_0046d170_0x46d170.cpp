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

// Function: FUN_0046d170
// Address: 0x46d170 - 0x46d2d8
void FUN_0046d170_0x46d170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d170_0x46d170");
#endif

    switch (ctx->pc) {
        case 0x46d18cu: goto label_46d18c;
        case 0x46d194u: goto label_46d194;
        case 0x46d238u: goto label_46d238;
        case 0x46d274u: goto label_46d274;
        case 0x46d2c8u: goto label_46d2c8;
        default: break;
    }

    ctx->pc = 0x46d170u;

    // 0x46d170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46d170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46d174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d178: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46d17c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46d17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d180: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46d180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46d184: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46D184u;
    SET_GPR_U32(ctx, 31, 0x46D18Cu);
    ctx->pc = 0x46D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D184u;
    // 0x46d188: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46D184u, 0x46D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D18Cu;
label_46d18c:
    // 0x46d18c: 0xc11b12c  jal         func_46C4B0
    ctx->pc = 0x46D18Cu;
    SET_GPR_U32(ctx, 31, 0x46D194u);
    ctx->pc = 0x46D190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D18Cu;
    // 0x46d190: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C4B0u, 0x46D18Cu, 0x46D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D194u;
label_46d194:
    // 0x46d194: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46d194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46d198: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x46d198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x46d19c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46d19cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46d1a0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x46d1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x46d1a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46d1a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46d1a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46d1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46d1ac: 0x24703560  addiu       $s0, $v1, 0x3560
    ctx->pc = 0x46d1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13664));
    // 0x46d1b0: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x46d1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x46d1b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46d1b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46d1b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46d1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d1bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x46d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x46d1c0: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x46d1c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x46d1c4: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x46d1c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x46d1c8: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x46d1c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x46d1cc: 0x3c013eac  lui         $at, 0x3EAC
    ctx->pc = 0x46d1ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16044 << 16));
    // 0x46d1d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46d1d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46d1d4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x46d1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46d1d8: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x46d1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d1dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x46d1dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x46d1e0: 0x3c013e06  lui         $at, 0x3E06
    ctx->pc = 0x46d1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15878 << 16));
    // 0x46d1e4: 0x34216667  ori         $at, $at, 0x6667
    ctx->pc = 0x46d1e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26215);
    // 0x46d1e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x46d1e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x46d1ec: 0x3c013f1e  lui         $at, 0x3F1E
    ctx->pc = 0x46d1ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16158 << 16));
    // 0x46d1f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46d1f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46d1f4: 0x3c013f52  lui         $at, 0x3F52
    ctx->pc = 0x46d1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16210 << 16));
    // 0x46d1f8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x46d1f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x46d1fc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x46d1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x46d200: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x46d200u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x46d204: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x46d204u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x46d208: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x46d208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46d20c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x46d20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d210: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x46d210u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x46d214: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x46d214u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x46d218: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x46d218u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x46d21c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x46d21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46d220: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x46d220u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x46d224: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x46d224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x46d228: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x46d228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d22c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x46d22cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x46d230: 0xc11ae84  jal         func_46BA10
    ctx->pc = 0x46D230u;
    SET_GPR_U32(ctx, 31, 0x46D238u);
    ctx->pc = 0x46D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D230u;
    // 0x46d234: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA10u, 0x46D230u, 0x46D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D238u;
label_46d238:
    // 0x46d238: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x46D238u;
    {
        const bool branch_taken_0x46d238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D238u;
        // 0x46d23c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d238) {
            ctx->pc = 0x46D26Cu;
            goto label_46d26c;
        }
    }
    ctx->pc = 0x46D240u;
    // 0x46d240: 0x3c0143a0  lui         $at, 0x43A0
    ctx->pc = 0x46d240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17312 << 16));
    // 0x46d244: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x46d244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x46d248: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x46d248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x46d24c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46d24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46d250: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x46d250u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x46d254: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x46d254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d258: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x46d258u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x46d25c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x46d25cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x46d260: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x46d260u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x46d264: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x46d264u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x46d268: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x46d268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_46d26c:
    // 0x46d26c: 0xc11ae84  jal         func_46BA10
    ctx->pc = 0x46D26Cu;
    SET_GPR_U32(ctx, 31, 0x46D274u);
    ctx->pc = 0x46D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D26Cu;
    // 0x46d270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA10u, 0x46D26Cu, 0x46D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D274u;
label_46d274:
    // 0x46d274: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x46d274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46d278: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x46D278u;
    {
        const bool branch_taken_0x46d278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D278u;
        // 0x46d27c: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d278) {
            ctx->pc = 0x46D29Cu;
            goto label_46d29c;
        }
    }
    ctx->pc = 0x46D280u;
    // 0x46d280: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x46d280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d284: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x46d284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x46d288: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x46d288u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x46d28c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46d28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46d290: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x46d290u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x46d294: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46D294u;
    {
        const bool branch_taken_0x46d294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D294u;
        // 0x46d298: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d294) {
            ctx->pc = 0x46D2A8u;
            goto label_46d2a8;
        }
    }
    ctx->pc = 0x46D29Cu;
label_46d29c:
    // 0x46d29c: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x46d29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46d2a0: 0x0  nop
    ctx->pc = 0x46d2a0u;
    // NOP
    // 0x46d2a4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x46d2a4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_46d2a8:
    // 0x46d2a8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x46d2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x46d2ac: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x46d2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46d2b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x46d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46d2b4: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x46d2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x46d2b8: 0xc7ae0008  lwc1        $f14, 0x8($sp)
    ctx->pc = 0x46d2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x46d2bc: 0xc7af000c  lwc1        $f15, 0xC($sp)
    ctx->pc = 0x46d2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x46d2c0: 0xc11b2ca  jal         func_46CB28
    ctx->pc = 0x46D2C0u;
    SET_GPR_U32(ctx, 31, 0x46D2C8u);
    ctx->pc = 0x46D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D2C0u;
    // 0x46d2c4: 0xc7b00014  lwc1        $f16, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CB28u, 0x46D2C0u, 0x46D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D2C8u;
label_46d2c8:
    // 0x46d2c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46d2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46d2cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46d2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46d2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x46D2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D2D0u;
        // 0x46d2d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D2D8u;
}
