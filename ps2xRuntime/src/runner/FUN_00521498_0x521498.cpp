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

// Function: FUN_00521498
// Address: 0x521498 - 0x5215dc
void FUN_00521498_0x521498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521498_0x521498");
#endif

    switch (ctx->pc) {
        case 0x5214bcu: goto label_5214bc;
        case 0x5214ccu: goto label_5214cc;
        case 0x52150cu: goto label_52150c;
        case 0x521518u: goto label_521518;
        case 0x521520u: goto label_521520;
        case 0x52152cu: goto label_52152c;
        case 0x521534u: goto label_521534;
        case 0x521548u: goto label_521548;
        case 0x521558u: goto label_521558;
        case 0x521574u: goto label_521574;
        case 0x521590u: goto label_521590;
        case 0x521598u: goto label_521598;
        case 0x5215c0u: goto label_5215c0;
        default: break;
    }

    ctx->pc = 0x521498u;

    // 0x521498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x521498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52149c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52149cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5214a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5214a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5214a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5214a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5214a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5214a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5214ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5214acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5214b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5214b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5214b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5214B4u;
    SET_GPR_U32(ctx, 31, 0x5214BCu);
    ctx->pc = 0x5214B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5214B4u;
    // 0x5214b8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5214B4u, 0x5214BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5214BCu;
label_5214bc:
    // 0x5214bc: 0x56420041  bnel        $s2, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5214BCu;
    {
        const bool branch_taken_0x5214bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5214bc) {
            ctx->pc = 0x5214C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5214BCu;
            // 0x5214c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x5214C4u;
    // 0x5214c4: 0xc147494  jal         func_51D250
    ctx->pc = 0x5214C4u;
    SET_GPR_U32(ctx, 31, 0x5214CCu);
    ctx->pc = 0x5214C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5214C4u;
    // 0x5214c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x5214C4u, 0x5214CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5214CCu;
label_5214cc:
    // 0x5214cc: 0x5451003d  bnel        $v0, $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x5214CCu;
    {
        const bool branch_taken_0x5214cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5214cc) {
            ctx->pc = 0x5214D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5214CCu;
            // 0x5214d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x5214D4u;
    // 0x5214d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5214d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5214d8: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5214D8u;
    {
        const bool branch_taken_0x5214d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5214DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214D8u;
        // 0x5214dc: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214d8) {
            ctx->pc = 0x521500u;
            goto label_521500;
        }
    }
    ctx->pc = 0x5214E0u;
    // 0x5214e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5214E0u;
    {
        const bool branch_taken_0x5214e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5214E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214E0u;
        // 0x5214e4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214e0) {
            ctx->pc = 0x5214F8u;
            goto label_5214f8;
        }
    }
    ctx->pc = 0x5214E8u;
    // 0x5214e8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5214E8u;
    {
        const bool branch_taken_0x5214e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5214ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214E8u;
        // 0x5214ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214e8) {
            ctx->pc = 0x521500u;
            goto label_521500;
        }
    }
    ctx->pc = 0x5214F0u;
    // 0x5214f0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5214F0u;
    {
        const bool branch_taken_0x5214f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5214F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214F0u;
        // 0x5214f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214f0) {
            ctx->pc = 0x5215C8u;
            goto label_5215c8;
        }
    }
    ctx->pc = 0x5214F8u;
label_5214f8:
    // 0x5214f8: 0x16020032  bne         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5214F8u;
    {
        const bool branch_taken_0x5214f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5214FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214F8u;
        // 0x5214fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214f8) {
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x521500u;
label_521500:
    // 0x521500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x521500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521504: 0xc14749e  jal         func_51D278
    ctx->pc = 0x521504u;
    SET_GPR_U32(ctx, 31, 0x52150Cu);
    ctx->pc = 0x521508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521504u;
    // 0x521508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x521504u, 0x52150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52150Cu;
label_52150c:
    // 0x52150c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52150cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521510: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x521510u;
    SET_GPR_U32(ctx, 31, 0x521518u);
    ctx->pc = 0x521514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521510u;
    // 0x521514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x521510u, 0x521518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521518u;
label_521518:
    // 0x521518: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x521518u;
    SET_GPR_U32(ctx, 31, 0x521520u);
    ctx->pc = 0x52151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521518u;
    // 0x52151c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x521518u, 0x521520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521520u;
label_521520:
    // 0x521520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x521520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521524: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x521524u;
    SET_GPR_U32(ctx, 31, 0x52152Cu);
    ctx->pc = 0x521528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521524u;
    // 0x521528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x521524u, 0x52152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52152Cu;
label_52152c:
    // 0x52152c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52152Cu;
    SET_GPR_U32(ctx, 31, 0x521534u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52152Cu, 0x521534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521534u;
label_521534:
    // 0x521534: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x521534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x521538: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x521538u;
    {
        const bool branch_taken_0x521538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521538u;
        // 0x52153c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521538) {
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x521540u;
    // 0x521540: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x521540u;
    SET_GPR_U32(ctx, 31, 0x521548u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x521540u, 0x521548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521548u;
label_521548:
    // 0x521548: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52154c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52154cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521550: 0xc14df54  jal         func_537D50
    ctx->pc = 0x521550u;
    SET_GPR_U32(ctx, 31, 0x521558u);
    ctx->pc = 0x521554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521550u;
    // 0x521554: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x521550u, 0x521558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521558u;
label_521558:
    // 0x521558: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x521558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52155c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x52155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x521560: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x521560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x521564: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x521564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521568: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x521568u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x52156c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x52156Cu;
    SET_GPR_U32(ctx, 31, 0x521574u);
    ctx->pc = 0x521570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52156Cu;
    // 0x521570: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x52156Cu, 0x521574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521574u;
label_521574:
    // 0x521574: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x521574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x521578: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x521578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x52157c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x52157cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521580: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x521580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521584: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x521584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521588: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x521588u;
    SET_GPR_U32(ctx, 31, 0x521590u);
    ctx->pc = 0x52158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521588u;
    // 0x52158c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x521588u, 0x521590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521590u;
label_521590:
    // 0x521590: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x521590u;
    SET_GPR_U32(ctx, 31, 0x521598u);
    ctx->pc = 0x521594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521590u;
    // 0x521594: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x521590u, 0x521598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521598u;
label_521598:
    // 0x521598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x521598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52159c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x52159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5215a0: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5215A0u;
    {
        const bool branch_taken_0x5215a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5215A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5215A0u;
        // 0x5215a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5215a0) {
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x5215A8u;
    // 0x5215a8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5215a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5215ac: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5215acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5215b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5215B0u;
    {
        const bool branch_taken_0x5215b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5215B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5215B0u;
        // 0x5215b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5215b0) {
            ctx->pc = 0x5215C8u;
            goto label_5215c8;
        }
    }
    ctx->pc = 0x5215B8u;
    // 0x5215b8: 0xc1514a4  jal         func_545290
    ctx->pc = 0x5215B8u;
    SET_GPR_U32(ctx, 31, 0x5215C0u);
    ctx->pc = 0x5215BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5215B8u;
    // 0x5215bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x5215B8u, 0x5215C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5215C0u;
label_5215c0:
    // 0x5215c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5215c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5215c4:
    // 0x5215c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5215c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5215c8:
    // 0x5215c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5215c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5215cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5215ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5215d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5215d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5215d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5215D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5215D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5215D4u;
        // 0x5215d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5215D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5215DCu;
}
