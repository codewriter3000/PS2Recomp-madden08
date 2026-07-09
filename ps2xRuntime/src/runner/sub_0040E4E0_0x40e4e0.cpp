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

// Function: sub_0040E4E0
// Address: 0x40e4e0 - 0x40e688
void sub_0040E4E0_0x40e4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040E4E0_0x40e4e0");
#endif

    switch (ctx->pc) {
        case 0x40e534u: goto label_40e534;
        case 0x40e548u: goto label_40e548;
        case 0x40e594u: goto label_40e594;
        case 0x40e5b0u: goto label_40e5b0;
        case 0x40e5c8u: goto label_40e5c8;
        case 0x40e5e0u: goto label_40e5e0;
        case 0x40e5f8u: goto label_40e5f8;
        case 0x40e608u: goto label_40e608;
        case 0x40e610u: goto label_40e610;
        case 0x40e620u: goto label_40e620;
        case 0x40e63cu: goto label_40e63c;
        case 0x40e644u: goto label_40e644;
        case 0x40e658u: goto label_40e658;
        case 0x40e670u: goto label_40e670;
        default: break;
    }

    ctx->pc = 0x40e4e0u;

    // 0x40e4e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40e4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40e4e4: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e4e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40e4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40e4ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40e4f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40e4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e4f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40e4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40e4f8: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x40e4f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x40e4fc: 0x8e315ad0  lw          $s1, 0x5AD0($s1)
    ctx->pc = 0x40e4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x905AD0u));
    // 0x40e500: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x40e500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x40e504: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x40e504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x40e508: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x40e508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x40e50c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x40e50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x40e510: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x40e510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x40e514: 0x12000049  beqz        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x40E514u;
    {
        const bool branch_taken_0x40e514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E514u;
        // 0x40e518: 0xac440014  sw          $a0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e514) {
            ctx->pc = 0x40E63Cu;
            goto label_40e63c;
        }
    }
    ctx->pc = 0x40E51Cu;
    // 0x40e51c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x40e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x40e520: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x40e520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x40e524: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x40E524u;
    {
        const bool branch_taken_0x40e524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e524) {
            ctx->pc = 0x40E63Cu;
            goto label_40e63c;
        }
    }
    ctx->pc = 0x40E52Cu;
    // 0x40e52c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40E52Cu;
    SET_GPR_U32(ctx, 31, 0x40E534u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40E52Cu, 0x40E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E534u;
label_40e534:
    // 0x40e534: 0x9203001b  lbu         $v1, 0x1B($s0)
    ctx->pc = 0x40e534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
    // 0x40e538: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x40E538u;
    {
        const bool branch_taken_0x40e538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E538u;
        // 0x40e53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e538) {
            ctx->pc = 0x40E550u;
            goto label_40e550;
        }
    }
    ctx->pc = 0x40E540u;
    // 0x40e540: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40E540u;
    SET_GPR_U32(ctx, 31, 0x40E548u);
    ctx->pc = 0x40E544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E540u;
    // 0x40e544: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40E540u, 0x40E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E548u;
label_40e548:
    // 0x40e548: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x40E548u;
    {
        const bool branch_taken_0x40e548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e548) {
            ctx->pc = 0x40E54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40E548u;
            // 0x40e54c: 0xc6000010  lwc1        $f0, 0x10($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x40E570u;
            goto label_40e570;
        }
    }
    ctx->pc = 0x40E550u;
label_40e550:
    // 0x40e550: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e554: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x40e554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x40e558: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x40e558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40e55c: 0xe442001c  swc1        $f2, 0x1C($v0)
    ctx->pc = 0x40e55cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x40e560: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x40e560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40e564: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x40e564u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x40e568: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x40E568u;
    {
        const bool branch_taken_0x40e568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E568u;
        // 0x40e56c: 0xe4400018  swc1        $f0, 0x18($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e568) {
            ctx->pc = 0x40E58Cu;
            goto label_40e58c;
        }
    }
    ctx->pc = 0x40E570u;
label_40e570:
    // 0x40e570: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e574: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x40e574u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x40e578: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x40e578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40e57c: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x40e57cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x40e580: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x40e580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x40e584: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x40e584u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x40e588: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x40e588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
label_40e58c:
    // 0x40e58c: 0xc103462  jal         func_40D188
    ctx->pc = 0x40E58Cu;
    SET_GPR_U32(ctx, 31, 0x40E594u);
    ctx->pc = 0x40E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E58Cu;
    // 0x40e590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D188u, 0x40E58Cu, 0x40E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E594u;
label_40e594:
    // 0x40e594: 0x8f8508f0  lw          $a1, 0x8F0($gp)
    ctx->pc = 0x40e594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e59c: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x40e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x40e5a0: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x40e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x40e5a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40e5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40e5a8: 0xc103552  jal         func_40D548
    ctx->pc = 0x40E5A8u;
    SET_GPR_U32(ctx, 31, 0x40E5B0u);
    ctx->pc = 0x40E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E5A8u;
    // 0x40e5ac: 0xaca30020  sw          $v1, 0x20($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D548u, 0x40E5A8u, 0x40E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E5B0u;
label_40e5b0:
    // 0x40e5b0: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e5b4: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x40e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x40e5b8: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x40e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x40e5bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40e5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40e5c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E5C0u;
    SET_GPR_U32(ctx, 31, 0x40E5C8u);
    ctx->pc = 0x40E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E5C0u;
    // 0x40e5c4: 0xac830028  sw          $v1, 0x28($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E5C0u, 0x40E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E5C8u;
label_40e5c8:
    // 0x40e5c8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x40e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x40e5cc: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x40E5CCu;
    {
        const bool branch_taken_0x40e5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x40e5cc) {
            ctx->pc = 0x40E63Cu;
            goto label_40e63c;
        }
    }
    ctx->pc = 0x40E5D4u;
    // 0x40e5d4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x40e5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40e5d8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40E5D8u;
    SET_GPR_U32(ctx, 31, 0x40E5E0u);
    ctx->pc = 0x40E5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E5D8u;
    // 0x40e5dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40E5D8u, 0x40E5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E5E0u;
label_40e5e0:
    // 0x40e5e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E5E0u;
    {
        const bool branch_taken_0x40e5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E5E0u;
        // 0x40e5e4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e5e0) {
            ctx->pc = 0x40E5F0u;
            goto label_40e5f0;
        }
    }
    ctx->pc = 0x40E5E8u;
    // 0x40e5e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40E5E8u;
    {
        const bool branch_taken_0x40e5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40e5e8) {
            ctx->pc = 0x40E600u;
            goto label_40e600;
        }
    }
    ctx->pc = 0x40E5F0u;
label_40e5f0:
    // 0x40e5f0: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40E5F0u;
    SET_GPR_U32(ctx, 31, 0x40E5F8u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40E5F0u, 0x40E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E5F8u;
label_40e5f8:
    // 0x40e5f8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x40E5F8u;
    {
        const bool branch_taken_0x40e5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e5f8) {
            ctx->pc = 0x40E63Cu;
            goto label_40e63c;
        }
    }
    ctx->pc = 0x40E600u;
label_40e600:
    // 0x40e600: 0xc1033ea  jal         func_40CFA8
    ctx->pc = 0x40E600u;
    SET_GPR_U32(ctx, 31, 0x40E608u);
    ctx->pc = 0x40CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40CFA8u, 0x40E600u, 0x40E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E608u;
label_40e608:
    // 0x40e608: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40E608u;
    SET_GPR_U32(ctx, 31, 0x40E610u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40E608u, 0x40E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E610u;
label_40e610:
    // 0x40e610: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40E610u;
    {
        const bool branch_taken_0x40e610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e610) {
            ctx->pc = 0x40E63Cu;
            goto label_40e63c;
        }
    }
    ctx->pc = 0x40E618u;
    // 0x40e618: 0xc154fb6  jal         func_553ED8
    ctx->pc = 0x40E618u;
    SET_GPR_U32(ctx, 31, 0x40E620u);
    ctx->pc = 0x40E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E618u;
    // 0x40e61c: 0x8f9008f0  lw          $s0, 0x8F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553ED8u, 0x40E618u, 0x40E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E620u;
label_40e620:
    // 0x40e620: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x40e620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x40e624: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E624u;
    {
        const bool branch_taken_0x40e624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E624u;
        // 0x40e628: 0x8f8308f0  lw          $v1, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e624) {
            ctx->pc = 0x40E634u;
            goto label_40e634;
        }
    }
    ctx->pc = 0x40E62Cu;
    // 0x40e62c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40e630: 0xa062011b  sb          $v0, 0x11B($v1)
    ctx->pc = 0x40e630u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 283), (uint8_t)GPR_U32(ctx, 2));
label_40e634:
    // 0x40e634: 0xc1038d6  jal         func_40E358
    ctx->pc = 0x40E634u;
    SET_GPR_U32(ctx, 31, 0x40E63Cu);
    ctx->pc = 0x40E358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E358u, 0x40E634u, 0x40E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E63Cu;
label_40e63c:
    // 0x40e63c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E63Cu;
    SET_GPR_U32(ctx, 31, 0x40E644u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E63Cu, 0x40E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E644u;
label_40e644:
    // 0x40e644: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x40e644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40e648: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x40E648u;
    {
        const bool branch_taken_0x40e648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E648u;
        // 0x40e64c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e648) {
            ctx->pc = 0x40E674u;
            goto label_40e674;
        }
    }
    ctx->pc = 0x40E650u;
    // 0x40e650: 0xc1030a2  jal         func_40C288
    ctx->pc = 0x40E650u;
    SET_GPR_U32(ctx, 31, 0x40E658u);
    ctx->pc = 0x40C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C288u, 0x40E650u, 0x40E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E658u;
label_40e658:
    // 0x40e658: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e65c: 0x904300ec  lbu         $v1, 0xEC($v0)
    ctx->pc = 0x40e65cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x40e660: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x40E660u;
    {
        const bool branch_taken_0x40e660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E660u;
        // 0x40e664: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e660) {
            ctx->pc = 0x40E674u;
            goto label_40e674;
        }
    }
    ctx->pc = 0x40E668u;
    // 0x40e668: 0xc1033d0  jal         func_40CF40
    ctx->pc = 0x40E668u;
    SET_GPR_U32(ctx, 31, 0x40E670u);
    ctx->pc = 0x40CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40CF40u, 0x40E668u, 0x40E670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E670u;
label_40e670:
    // 0x40e670: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40e670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40e674:
    // 0x40e674: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40e674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40e678: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40e67c: 0x3e00008  jr          $ra
    ctx->pc = 0x40E67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E67Cu;
        // 0x40e680: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E684u;
    // 0x40e684: 0x0  nop
    ctx->pc = 0x40e684u;
    // NOP
}
