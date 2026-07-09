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

// Function: FUN_005161d8
// Address: 0x5161d8 - 0x516770
void FUN_005161d8_0x5161d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005161d8_0x5161d8");
#endif

    switch (ctx->pc) {
        case 0x516228u: goto label_516228;
        case 0x516254u: goto label_516254;
        case 0x516274u: goto label_516274;
        case 0x51627cu: goto label_51627c;
        case 0x516284u: goto label_516284;
        case 0x5162ccu: goto label_5162cc;
        case 0x5162e0u: goto label_5162e0;
        case 0x5163acu: goto label_5163ac;
        case 0x5163d0u: goto label_5163d0;
        case 0x516410u: goto label_516410;
        case 0x516418u: goto label_516418;
        case 0x51642cu: goto label_51642c;
        case 0x516434u: goto label_516434;
        case 0x516444u: goto label_516444;
        case 0x516474u: goto label_516474;
        case 0x516580u: goto label_516580;
        case 0x5165e0u: goto label_5165e0;
        case 0x51671cu: goto label_51671c;
        case 0x516728u: goto label_516728;
        default: break;
    }

    ctx->pc = 0x5161d8u;

    // 0x5161d8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x5161d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x5161dc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5161dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5161e0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5161e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5161e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5161e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5161e8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x5161e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x5161ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5161ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5161f0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5161f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5161f4: 0x263501b0  addiu       $s5, $s1, 0x1B0
    ctx->pc = 0x5161f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5161f8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5161f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5161fc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x5161fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x516200: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x516200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x516204: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x516204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x516208: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x516208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x51620c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x51620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x516210: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x516210u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x516214: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x516214u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x516218: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x516218u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x51621c: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x51621cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x516220: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x516220u;
    SET_GPR_U32(ctx, 31, 0x516228u);
    ctx->pc = 0x516224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516220u;
    // 0x516224: 0xafa60050  sw          $a2, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x516220u, 0x516228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516228u;
label_516228:
    // 0x516228: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x516228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51622c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51622cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x516230: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x516230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x516234: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x516234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x516238: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x516238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x51623c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x51623cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x516240: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x516240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x516244: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x516244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x516248: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x516248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51624c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51624Cu;
    SET_GPR_U32(ctx, 31, 0x516254u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51624Cu, 0x516254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516254u;
label_516254:
    // 0x516254: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x516254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516258: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x516258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x51625c: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x51625Cu;
    {
        const bool branch_taken_0x51625c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51625Cu;
        // 0x516260: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51625c) {
            ctx->pc = 0x5165D8u;
            goto label_5165d8;
        }
    }
    ctx->pc = 0x516264u;
    // 0x516264: 0x144000dc  bnez        $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x516264u;
    {
        const bool branch_taken_0x516264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x516268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516264u;
        // 0x516268: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516264) {
            ctx->pc = 0x5165D8u;
            goto label_5165d8;
        }
    }
    ctx->pc = 0x51626Cu;
    // 0x51626c: 0xc1533aa  jal         func_54CEA8
    ctx->pc = 0x51626Cu;
    SET_GPR_U32(ctx, 31, 0x516274u);
    ctx->pc = 0x516270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51626Cu;
    // 0x516270: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CEA8u, 0x51626Cu, 0x516274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516274u;
label_516274:
    // 0x516274: 0xc147480  jal         func_51D200
    ctx->pc = 0x516274u;
    SET_GPR_U32(ctx, 31, 0x51627Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x516274u, 0x51627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51627Cu;
label_51627c:
    // 0x51627c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51627Cu;
    SET_GPR_U32(ctx, 31, 0x516284u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51627Cu, 0x516284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516284u;
label_516284:
    // 0x516284: 0x145000bc  bne         $v0, $s0, . + 4 + (0xBC << 2)
    ctx->pc = 0x516284u;
    {
        const bool branch_taken_0x516284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x516284) {
            ctx->pc = 0x516578u;
            goto label_516578;
        }
    }
    ctx->pc = 0x51628Cu;
    // 0x51628c: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x51628cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516290: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x516290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x516294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516298: 0x0  nop
    ctx->pc = 0x516298u;
    // NOP
    // 0x51629c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51629cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5162a0: 0x0  nop
    ctx->pc = 0x5162a0u;
    // NOP
    // 0x5162a4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5162A4u;
    {
        const bool branch_taken_0x5162a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5162A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5162A4u;
        // 0x5162a8: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5162a4) {
            ctx->pc = 0x5162C4u;
            goto label_5162c4;
        }
    }
    ctx->pc = 0x5162ACu;
    // 0x5162ac: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x5162acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5162b0: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x5162b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x5162b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5162b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5162b8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5162b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5162bc: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x5162BCu;
    {
        const bool branch_taken_0x5162bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5162C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5162BCu;
        // 0x5162c0: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5162bc) {
            ctx->pc = 0x516560u;
            goto label_516560;
        }
    }
    ctx->pc = 0x5162C4u;
label_5162c4:
    // 0x5162c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5162C4u;
    SET_GPR_U32(ctx, 31, 0x5162CCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5162C4u, 0x5162CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5162CCu;
label_5162cc:
    // 0x5162cc: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x5162ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x5162d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5162d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5162d4: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x5162d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x5162d8: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5162D8u;
    SET_GPR_U32(ctx, 31, 0x5162E0u);
    ctx->pc = 0x5162DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5162D8u;
    // 0x5162dc: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5162D8u, 0x5162E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5162E0u;
label_5162e0:
    // 0x5162e0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5162E0u;
    {
        const bool branch_taken_0x5162e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5162E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5162E0u;
        // 0x5162e4: 0xc7a10034  lwc1        $f1, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5162e0) {
            ctx->pc = 0x516358u;
            goto label_516358;
        }
    }
    ctx->pc = 0x5162E8u;
    // 0x5162e8: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x5162e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5162ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5162ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5162f0: 0x0  nop
    ctx->pc = 0x5162f0u;
    // NOP
    // 0x5162f4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5162F4u;
    {
        const bool branch_taken_0x5162f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5162f4) {
            ctx->pc = 0x51630Cu;
            goto label_51630c;
        }
    }
    ctx->pc = 0x5162FCu;
    // 0x5162fc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5162fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x516300: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516304: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x516304u;
    {
        const bool branch_taken_0x516304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516304u;
        // 0x516308: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516304) {
            ctx->pc = 0x51631Cu;
            goto label_51631c;
        }
    }
    ctx->pc = 0x51630Cu;
label_51630c:
    // 0x51630c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x51630cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x516310: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516314: 0x0  nop
    ctx->pc = 0x516314u;
    // NOP
    // 0x516318: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x516318u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_51631c:
    // 0x51631c: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x51631cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x516320: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x516320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516324: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x516324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516328: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x516328u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51632c: 0x0  nop
    ctx->pc = 0x51632cu;
    // NOP
    // 0x516330: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x516330u;
    {
        const bool branch_taken_0x516330 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x516330) {
            ctx->pc = 0x516348u;
            goto label_516348;
        }
    }
    ctx->pc = 0x516338u;
    // 0x516338: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x516338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x51633c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51633cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516340: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x516340u;
    {
        const bool branch_taken_0x516340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516340u;
        // 0x516344: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516340) {
            ctx->pc = 0x5163A4u;
            goto label_5163a4;
        }
    }
    ctx->pc = 0x516348u;
label_516348:
    // 0x516348: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x516348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x51634c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51634cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516350: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x516350u;
    {
        const bool branch_taken_0x516350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516350u;
        // 0x516354: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516350) {
            ctx->pc = 0x5163A4u;
            goto label_5163a4;
        }
    }
    ctx->pc = 0x516358u;
label_516358:
    // 0x516358: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x516358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51635c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x51635cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x516360: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516364: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x516364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x516368: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x516368u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51636c: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x51636cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x516370: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x516370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516374: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x516374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516378: 0x0  nop
    ctx->pc = 0x516378u;
    // NOP
    // 0x51637c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x51637Cu;
    {
        const bool branch_taken_0x51637c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51637c) {
            ctx->pc = 0x516394u;
            goto label_516394;
        }
    }
    ctx->pc = 0x516384u;
    // 0x516384: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x516384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x516388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51638c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x51638Cu;
    {
        const bool branch_taken_0x51638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51638Cu;
        // 0x516390: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51638c) {
            ctx->pc = 0x5163A4u;
            goto label_5163a4;
        }
    }
    ctx->pc = 0x516394u;
label_516394:
    // 0x516394: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x516394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x516398: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51639c: 0x0  nop
    ctx->pc = 0x51639cu;
    // NOP
    // 0x5163a0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5163a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_5163a4:
    // 0x5163a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5163A4u;
    SET_GPR_U32(ctx, 31, 0x5163ACu);
    ctx->pc = 0x5163A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5163A4u;
    // 0x5163a8: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5163A4u, 0x5163ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5163ACu;
label_5163ac:
    // 0x5163ac: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x5163acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5163b0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x5163b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5163b4: 0x3bc40001  xori        $a0, $fp, 0x1
    ctx->pc = 0x5163b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x5163b8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5163b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5163bc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5163bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5163c0: 0xafa4005c  sw          $a0, 0x5C($sp)
    ctx->pc = 0x5163c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 4));
    // 0x5163c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5163c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5163c8: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x5163c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x5163cc: 0x0  nop
    ctx->pc = 0x5163ccu;
    // NOP
label_5163d0:
    // 0x5163d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5163D0u;
    {
        const bool branch_taken_0x5163d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5163D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5163D0u;
        // 0x5163d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5163d0) {
            ctx->pc = 0x5163E0u;
            goto label_5163e0;
        }
    }
    ctx->pc = 0x5163D8u;
    // 0x5163d8: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x5163d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5163dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5163dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5163e0:
    // 0x5163e0: 0x3c120035  lui         $s2, 0x35
    ctx->pc = 0x5163e0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)53 << 16));
    // 0x5163e4: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x5163e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x5163e8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5163e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5163ec: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x5163ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5163f0: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x5163f0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5163f4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5163f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x5163f8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5163f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5163fc: 0x24770001  addiu       $s7, $v1, 0x1
    ctx->pc = 0x5163fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x516400: 0x8fb10060  lw          $s1, 0x60($sp)
    ctx->pc = 0x516400u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x516404: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x516404u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516408: 0x36525554  ori         $s2, $s2, 0x5554
    ctx->pc = 0x516408u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21844);
    // 0x51640c: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x51640cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_516410:
    // 0x516410: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x516410u;
    SET_GPR_U32(ctx, 31, 0x516418u);
    ctx->pc = 0x516414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516410u;
    // 0x516414: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x516410u, 0x516418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516418u;
label_516418:
    // 0x516418: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x516418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x51641c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x51641cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516420: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x516420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516424: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516424u;
    SET_GPR_U32(ctx, 31, 0x51642Cu);
    ctx->pc = 0x516428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516424u;
    // 0x516428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516424u, 0x51642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51642Cu;
label_51642c:
    // 0x51642c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x51642Cu;
    SET_GPR_U32(ctx, 31, 0x516434u);
    ctx->pc = 0x516430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51642Cu;
    // 0x516430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x51642Cu, 0x516434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516434u;
label_516434:
    // 0x516434: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x516434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x516438: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x516438u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51643c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51643Cu;
    SET_GPR_U32(ctx, 31, 0x516444u);
    ctx->pc = 0x516440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51643Cu;
    // 0x516440: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51643Cu, 0x516444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516444u;
label_516444:
    // 0x516444: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x516444u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516448: 0x0  nop
    ctx->pc = 0x516448u;
    // NOP
    // 0x51644c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x51644Cu;
    {
        const bool branch_taken_0x51644c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51644c) {
            ctx->pc = 0x516480u;
            goto label_516480;
        }
    }
    ctx->pc = 0x516454u;
    // 0x516454: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x516454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516458: 0x46160032  c.eq.s      $f0, $f22
    ctx->pc = 0x516458u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51645c: 0x0  nop
    ctx->pc = 0x51645cu;
    // NOP
    // 0x516460: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x516460u;
    {
        const bool branch_taken_0x516460 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x516460) {
            ctx->pc = 0x516480u;
            goto label_516480;
        }
    }
    ctx->pc = 0x516468u;
    // 0x516468: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x516468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x51646c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51646Cu;
    SET_GPR_U32(ctx, 31, 0x516474u);
    ctx->pc = 0x516470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51646Cu;
    // 0x516470: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51646Cu, 0x516474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516474u;
label_516474:
    // 0x516474: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x516474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x516478: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x516478u;
    {
        const bool branch_taken_0x516478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x516478) {
            ctx->pc = 0x51647Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516478u;
            // 0x51647c: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x516494u;
            goto label_516494;
        }
    }
    ctx->pc = 0x516480u;
label_516480:
    // 0x516480: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x516480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516484: 0x0  nop
    ctx->pc = 0x516484u;
    // NOP
    // 0x516488: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x516488u;
    {
        const bool branch_taken_0x516488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516488u;
        // 0x51648c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516488) {
            ctx->pc = 0x5164CCu;
            goto label_5164cc;
        }
    }
    ctx->pc = 0x516490u;
    // 0x516490: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x516490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_516494:
    // 0x516494: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x516494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516498: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x516498u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51649c: 0x0  nop
    ctx->pc = 0x51649cu;
    // NOP
    // 0x5164a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5164A0u;
    {
        const bool branch_taken_0x5164a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5164A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5164A0u;
        // 0x5164a4: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5164a0) {
            ctx->pc = 0x5164B8u;
            goto label_5164b8;
        }
    }
    ctx->pc = 0x5164A8u;
    // 0x5164a8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x5164a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5164ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5164acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5164b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5164B0u;
    {
        const bool branch_taken_0x5164b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5164B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5164B0u;
        // 0x5164b4: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5164b0) {
            ctx->pc = 0x5164C8u;
            goto label_5164c8;
        }
    }
    ctx->pc = 0x5164B8u;
label_5164b8:
    // 0x5164b8: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x5164b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x5164bc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5164bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5164c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5164c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5164c4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5164c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_5164c8:
    // 0x5164c8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5164c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5164cc:
    // 0x5164cc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5164ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5164d0: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x5164d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5164d4: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x5164D4u;
    {
        const bool branch_taken_0x5164d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5164D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5164D4u;
        // 0x5164d8: 0x32c400ff  andi        $a0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5164d4) {
            ctx->pc = 0x516410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_516410;
        }
    }
    ctx->pc = 0x5164DCu;
    // 0x5164dc: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x5164dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5164e0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5164e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5164e4: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x5164E4u;
    {
        const bool branch_taken_0x5164e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5164E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5164E4u;
        // 0x5164e8: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5164e4) {
            ctx->pc = 0x5163D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5163d0;
        }
    }
    ctx->pc = 0x5164ECu;
    // 0x5164ec: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x5164ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5164f0: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x5164f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5164f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5164F4u;
    {
        const bool branch_taken_0x5164f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5164F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5164F4u;
        // 0x5164f8: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5164f4) {
            ctx->pc = 0x516510u;
            goto label_516510;
        }
    }
    ctx->pc = 0x5164FCu;
    // 0x5164fc: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x5164fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516500: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x516500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x516504: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516508: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x516508u;
    {
        const bool branch_taken_0x516508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516508u;
        // 0x51650c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516508) {
            ctx->pc = 0x516530u;
            goto label_516530;
        }
    }
    ctx->pc = 0x516510u;
label_516510:
    // 0x516510: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x516510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x516514: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x516514u;
    {
        const bool branch_taken_0x516514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516514u;
        // 0x516518: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516514) {
            ctx->pc = 0x516538u;
            goto label_516538;
        }
    }
    ctx->pc = 0x51651Cu;
    // 0x51651c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x51651cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516520: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x516520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x516524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516528: 0x0  nop
    ctx->pc = 0x516528u;
    // NOP
    // 0x51652c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x51652cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_516530:
    // 0x516530: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x516530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x516534: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x516534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_516538:
    // 0x516538: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x516538u;
    {
        const bool branch_taken_0x516538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x516538) {
            ctx->pc = 0x51653Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516538u;
            // 0x51653c: 0xc6600004  lwc1        $f0, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x516550u;
            goto label_516550;
        }
    }
    ctx->pc = 0x516540u;
    // 0x516540: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x516540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x516544: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x516544u;
    {
        const bool branch_taken_0x516544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516544u;
        // 0x516548: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516544) {
            ctx->pc = 0x516568u;
            goto label_516568;
        }
    }
    ctx->pc = 0x51654Cu;
    // 0x51654c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x51654cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_516550:
    // 0x516550: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x516550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x516554: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516558: 0x0  nop
    ctx->pc = 0x516558u;
    // NOP
    // 0x51655c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51655cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_516560:
    // 0x516560: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x516560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x516564: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x516564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_516568:
    // 0x516568: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x516568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51656c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x51656cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x516570: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x516570u;
    {
        const bool branch_taken_0x516570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516570u;
        // 0x516574: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516570) {
            ctx->pc = 0x516640u;
            goto label_516640;
        }
    }
    ctx->pc = 0x516578u;
label_516578:
    // 0x516578: 0xc187750  jal         func_61DD40
    ctx->pc = 0x516578u;
    SET_GPR_U32(ctx, 31, 0x516580u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x516578u, 0x516580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516580u;
label_516580:
    // 0x516580: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x516580u;
    {
        const bool branch_taken_0x516580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x516584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516580u;
        // 0x516584: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516580) {
            ctx->pc = 0x5165ACu;
            goto label_5165ac;
        }
    }
    ctx->pc = 0x516588u;
    // 0x516588: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x516588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51658c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x51658cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x516590: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x516590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x516594: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x516594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x516598: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x516598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51659c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x51659cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5165a0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5165a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5165a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5165A4u;
    {
        const bool branch_taken_0x5165a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5165A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5165A4u;
        // 0x5165a8: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5165a4) {
            ctx->pc = 0x5165C0u;
            goto label_5165c0;
        }
    }
    ctx->pc = 0x5165ACu;
label_5165ac:
    // 0x5165ac: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5165acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x5165b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5165b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5165b4: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5165b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5165b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5165b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5165bc: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x5165bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_5165c0:
    // 0x5165c0: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x5165c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5165c4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5165c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5165c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5165c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5165cc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5165ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5165d0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5165D0u;
    {
        const bool branch_taken_0x5165d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5165D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5165D0u;
        // 0x5165d4: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5165d0) {
            ctx->pc = 0x516638u;
            goto label_516638;
        }
    }
    ctx->pc = 0x5165D8u;
label_5165d8:
    // 0x5165d8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5165D8u;
    SET_GPR_U32(ctx, 31, 0x5165E0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5165D8u, 0x5165E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5165E0u;
label_5165e0:
    // 0x5165e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5165e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5165e4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5165E4u;
    {
        const bool branch_taken_0x5165e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5165E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5165E4u;
        // 0x5165e8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5165e4) {
            ctx->pc = 0x516610u;
            goto label_516610;
        }
    }
    ctx->pc = 0x5165ECu;
    // 0x5165ec: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5165ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5165f0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5165f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5165f4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5165f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5165f8: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x5165f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x5165fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5165fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x516600: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x516600u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x516604: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x516604u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x516608: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x516608u;
    {
        const bool branch_taken_0x516608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516608u;
        // 0x51660c: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516608) {
            ctx->pc = 0x516624u;
            goto label_516624;
        }
    }
    ctx->pc = 0x516610u;
label_516610:
    // 0x516610: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x516610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x516614: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516618: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x516618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51661c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51661cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x516620: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x516620u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_516624:
    // 0x516624: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x516624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x516628: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x516628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51662c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x51662cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x516630: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x516630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516634: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x516634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
label_516638:
    // 0x516638: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x516638u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51663c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51663cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_516640:
    // 0x516640: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x516640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516644: 0x3c01c280  lui         $at, 0xC280
    ctx->pc = 0x516644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49792 << 16));
    // 0x516648: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51664c: 0x0  nop
    ctx->pc = 0x51664cu;
    // NOP
    // 0x516650: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x516650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516654: 0x0  nop
    ctx->pc = 0x516654u;
    // NOP
    // 0x516658: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x516658u;
    {
        const bool branch_taken_0x516658 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516658u;
        // 0x51665c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516658) {
            ctx->pc = 0x516670u;
            goto label_516670;
        }
    }
    ctx->pc = 0x516660u;
    // 0x516660: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x516660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x516664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516668: 0x0  nop
    ctx->pc = 0x516668u;
    // NOP
    // 0x51666c: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x51666cu;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_516670:
    // 0x516670: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x516670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516674: 0x3c01c1dd  lui         $at, 0xC1DD
    ctx->pc = 0x516674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49629 << 16));
    // 0x516678: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x516678u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x51667c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51667cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516680: 0x0  nop
    ctx->pc = 0x516680u;
    // NOP
    // 0x516684: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x516684u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516688: 0x0  nop
    ctx->pc = 0x516688u;
    // NOP
    // 0x51668c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x51668Cu;
    {
        const bool branch_taken_0x51668c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x516690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51668Cu;
        // 0x516690: 0xe6620004  swc1        $f2, 0x4($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51668c) {
            ctx->pc = 0x5166A8u;
            goto label_5166a8;
        }
    }
    ctx->pc = 0x516694u;
    // 0x516694: 0x3c0141dd  lui         $at, 0x41DD
    ctx->pc = 0x516694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16861 << 16));
    // 0x516698: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x516698u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x51669c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51669cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5166a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5166A0u;
    {
        const bool branch_taken_0x5166a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5166A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5166A0u;
        // 0x5166a4: 0x460008a9  min.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5166a0) {
            ctx->pc = 0x5166ACu;
            goto label_5166ac;
        }
    }
    ctx->pc = 0x5166A8u;
label_5166a8:
    // 0x5166a8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5166a8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_5166ac:
    // 0x5166ac: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5166acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5166b0: 0x3c01426c  lui         $at, 0x426C
    ctx->pc = 0x5166b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17004 << 16));
    // 0x5166b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5166b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5166b8: 0x0  nop
    ctx->pc = 0x5166b8u;
    // NOP
    // 0x5166bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5166bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5166c0: 0x0  nop
    ctx->pc = 0x5166c0u;
    // NOP
    // 0x5166c4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5166C4u;
    {
        const bool branch_taken_0x5166c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5166C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5166C4u;
        // 0x5166c8: 0xe6620000  swc1        $f2, 0x0($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5166c4) {
            ctx->pc = 0x51670Cu;
            goto label_51670c;
        }
    }
    ctx->pc = 0x5166CCu;
    // 0x5166cc: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x5166ccu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x5166d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5166d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5166d4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5166d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5166d8: 0x0  nop
    ctx->pc = 0x5166d8u;
    // NOP
    // 0x5166dc: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x5166dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5166e0: 0x0  nop
    ctx->pc = 0x5166e0u;
    // NOP
    // 0x5166e4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5166E4u;
    {
        const bool branch_taken_0x5166e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5166E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5166E4u;
        // 0x5166e8: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5166e4) {
            ctx->pc = 0x51670Cu;
            goto label_51670c;
        }
    }
    ctx->pc = 0x5166ECu;
    // 0x5166ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5166ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5166f0: 0x0  nop
    ctx->pc = 0x5166f0u;
    // NOP
    // 0x5166f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5166f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5166f8: 0x0  nop
    ctx->pc = 0x5166f8u;
    // NOP
    // 0x5166fc: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x5166FCu;
    {
        const bool branch_taken_0x5166fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5166fc) {
            ctx->pc = 0x516700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5166FCu;
            // 0x516700: 0x46031001  sub.s       $f0, $f2, $f3 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x516708u;
            goto label_516708;
        }
    }
    ctx->pc = 0x516704u;
    // 0x516704: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x516704u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_516708:
    // 0x516708: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x516708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_51670c:
    // 0x51670c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x51670cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x516710: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x516710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516714: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516714u;
    SET_GPR_U32(ctx, 31, 0x51671Cu);
    ctx->pc = 0x516718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516714u;
    // 0x516718: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516714u, 0x51671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51671Cu;
label_51671c:
    // 0x51671c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x51671cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x516720: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x516720u;
    SET_GPR_U32(ctx, 31, 0x516728u);
    ctx->pc = 0x516724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516720u;
    // 0x516724: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x516720u, 0x516728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516728u;
label_516728:
    // 0x516728: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x516728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51672c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x51672cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x516730: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x516730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x516734: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x516734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x516738: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x516738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x51673c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x51673cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x516740: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x516740u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x516744: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x516744u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x516748: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x516748u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51674c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x51674cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x516750: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x516750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x516754: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x516754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x516758: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x516758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x51675c: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x51675cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x516760: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x516760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x516764: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x516764u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x516768: 0x3e00008  jr          $ra
    ctx->pc = 0x516768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516768u;
        // 0x51676c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516770u;
}
