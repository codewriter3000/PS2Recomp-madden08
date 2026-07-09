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

// Function: FUN_004fd908
// Address: 0x4fd908 - 0x4fdd90
void FUN_004fd908_0x4fd908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fd908_0x4fd908");
#endif

    switch (ctx->pc) {
        case 0x4fd948u: goto label_4fd948;
        case 0x4fd98cu: goto label_4fd98c;
        case 0x4fd9b4u: goto label_4fd9b4;
        case 0x4fd9c0u: goto label_4fd9c0;
        case 0x4fd9d0u: goto label_4fd9d0;
        case 0x4fd9e0u: goto label_4fd9e0;
        case 0x4fd9f0u: goto label_4fd9f0;
        case 0x4fd9f8u: goto label_4fd9f8;
        case 0x4fda10u: goto label_4fda10;
        case 0x4fda24u: goto label_4fda24;
        case 0x4fdad0u: goto label_4fdad0;
        case 0x4fdae0u: goto label_4fdae0;
        case 0x4fdaf4u: goto label_4fdaf4;
        case 0x4fdb50u: goto label_4fdb50;
        case 0x4fdb60u: goto label_4fdb60;
        case 0x4fdb88u: goto label_4fdb88;
        case 0x4fdb90u: goto label_4fdb90;
        case 0x4fdc40u: goto label_4fdc40;
        case 0x4fdc50u: goto label_4fdc50;
        case 0x4fdc60u: goto label_4fdc60;
        case 0x4fdc74u: goto label_4fdc74;
        case 0x4fdc84u: goto label_4fdc84;
        case 0x4fdc98u: goto label_4fdc98;
        case 0x4fdca8u: goto label_4fdca8;
        case 0x4fdcb8u: goto label_4fdcb8;
        case 0x4fdcc8u: goto label_4fdcc8;
        case 0x4fdcd8u: goto label_4fdcd8;
        case 0x4fdce8u: goto label_4fdce8;
        case 0x4fdcf8u: goto label_4fdcf8;
        case 0x4fdd0cu: goto label_4fdd0c;
        case 0x4fdd1cu: goto label_4fdd1c;
        case 0x4fdd24u: goto label_4fdd24;
        case 0x4fdd2cu: goto label_4fdd2c;
        case 0x4fdd34u: goto label_4fdd34;
        case 0x4fdd3cu: goto label_4fdd3c;
        case 0x4fdd58u: goto label_4fdd58;
        default: break;
    }

    ctx->pc = 0x4fd908u;

    // 0x4fd908: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4fd908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4fd90c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4fd90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4fd910: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4fd910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd914: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4fd914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4fd918: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4fd918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4fd91c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4fd91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4fd920: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4fd920u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd924: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4fd924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4fd928: 0x26720150  addiu       $s2, $s3, 0x150
    ctx->pc = 0x4fd928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4fd92c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4fd92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4fd930: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4fd930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4fd934: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4fd934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4fd938: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4fd938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4fd93c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fd93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fd940: 0xc13f1ac  jal         func_4FC6B0
    ctx->pc = 0x4FD940u;
    SET_GPR_U32(ctx, 31, 0x4FD948u);
    ctx->pc = 0x4FD944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD940u;
    // 0x4fd944: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FC6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FC6B0u, 0x4FD940u, 0x4FD948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD948u;
label_4fd948:
    // 0x4fd948: 0xaf808cac  sw          $zero, -0x7354($gp)
    ctx->pc = 0x4fd948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937772), GPR_U32(ctx, 0));
    // 0x4fd94c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4fd94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fd950: 0xaf808cb0  sw          $zero, -0x7350($gp)
    ctx->pc = 0x4fd950u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937776), GPR_U32(ctx, 0));
    // 0x4fd954: 0xa3808cb4  sb          $zero, -0x734C($gp)
    ctx->pc = 0x4fd954u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937780), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fd958: 0xa3808cb5  sb          $zero, -0x734B($gp)
    ctx->pc = 0x4fd958u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937781), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fd95c: 0xaf808cb8  sw          $zero, -0x7348($gp)
    ctx->pc = 0x4fd95cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937784), GPR_U32(ctx, 0));
    // 0x4fd960: 0xaf808cbc  sw          $zero, -0x7344($gp)
    ctx->pc = 0x4fd960u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937788), GPR_U32(ctx, 0));
    // 0x4fd964: 0xaf808cc0  sw          $zero, -0x7340($gp)
    ctx->pc = 0x4fd964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937792), GPR_U32(ctx, 0));
    // 0x4fd968: 0x92620318  lbu         $v0, 0x318($s3)
    ctx->pc = 0x4fd968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
    // 0x4fd96c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FD96Cu;
    {
        const bool branch_taken_0x4fd96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FD970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD96Cu;
        // 0x4fd970: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd96c) {
            ctx->pc = 0x4FD994u;
            goto label_4fd994;
        }
    }
    ctx->pc = 0x4FD974u;
    // 0x4fd974: 0x92620b2f  lbu         $v0, 0xB2F($s3)
    ctx->pc = 0x4fd974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2863)));
    // 0x4fd978: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FD978u;
    {
        const bool branch_taken_0x4fd978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd978) {
            ctx->pc = 0x4FD97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD978u;
            // 0x4fd97c: 0x92620318  lbu         $v0, 0x318($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD994u;
            goto label_4fd994;
        }
    }
    ctx->pc = 0x4FD980u;
    // 0x4fd980: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fd980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd984: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4FD984u;
    SET_GPR_U32(ctx, 31, 0x4FD98Cu);
    ctx->pc = 0x4FD988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD984u;
    // 0x4fd988: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4FD984u, 0x4FD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD98Cu;
label_4fd98c:
    // 0x4fd98c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FD98Cu;
    {
        const bool branch_taken_0x4fd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD98Cu;
        // 0x4fd990: 0xa2400057  sb          $zero, 0x57($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd98c) {
            ctx->pc = 0x4FD9B8u;
            goto label_4fd9b8;
        }
    }
    ctx->pc = 0x4FD994u;
label_4fd994:
    // 0x4fd994: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FD994u;
    {
        const bool branch_taken_0x4fd994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fd994) {
            ctx->pc = 0x4FD998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD994u;
            // 0x4fd998: 0xa2400057  sb          $zero, 0x57($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9B8u;
            goto label_4fd9b8;
        }
    }
    ctx->pc = 0x4FD99Cu;
    // 0x4fd99c: 0x92620b2f  lbu         $v0, 0xB2F($s3)
    ctx->pc = 0x4fd99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2863)));
    // 0x4fd9a0: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FD9A0u;
    {
        const bool branch_taken_0x4fd9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fd9a0) {
            ctx->pc = 0x4FD9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD9A0u;
            // 0x4fd9a4: 0xa2400057  sb          $zero, 0x57($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9B8u;
            goto label_4fd9b8;
        }
    }
    ctx->pc = 0x4FD9A8u;
    // 0x4fd9a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fd9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd9ac: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4FD9ACu;
    SET_GPR_U32(ctx, 31, 0x4FD9B4u);
    ctx->pc = 0x4FD9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9ACu;
    // 0x4fd9b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4FD9ACu, 0x4FD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9B4u;
label_4fd9b4:
    // 0x4fd9b4: 0xa2400057  sb          $zero, 0x57($s2)
    ctx->pc = 0x4fd9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 0));
label_4fd9b8:
    // 0x4fd9b8: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FD9B8u;
    SET_GPR_U32(ctx, 31, 0x4FD9C0u);
    ctx->pc = 0x4FD9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9B8u;
    // 0x4fd9bc: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FD9B8u, 0x4FD9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9C0u;
label_4fd9c0:
    // 0x4fd9c0: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4FD9C0u;
    {
        const bool branch_taken_0x4fd9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd9c0) {
            ctx->pc = 0x4FD9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD9C0u;
            // 0x4fd9c4: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9FCu;
            goto label_4fd9fc;
        }
    }
    ctx->pc = 0x4FD9C8u;
    // 0x4fd9c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FD9C8u;
    SET_GPR_U32(ctx, 31, 0x4FD9D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FD9C8u, 0x4FD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9D0u;
label_4fd9d0:
    // 0x4fd9d0: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FD9D0u;
    {
        const bool branch_taken_0x4fd9d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fd9d0) {
            ctx->pc = 0x4FD9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD9D0u;
            // 0x4fd9d4: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD9FCu;
            goto label_4fd9fc;
        }
    }
    ctx->pc = 0x4FD9D8u;
    // 0x4fd9d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FD9D8u;
    SET_GPR_U32(ctx, 31, 0x4FD9E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FD9D8u, 0x4FD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9E0u;
label_4fd9e0:
    // 0x4fd9e0: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4fd9e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4fd9e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fd9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd9e8: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FD9E8u;
    SET_GPR_U32(ctx, 31, 0x4FD9F0u);
    ctx->pc = 0x4FD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9E8u;
    // 0x4fd9ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FD9E8u, 0x4FD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9F0u;
label_4fd9f0:
    // 0x4fd9f0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4FD9F0u;
    SET_GPR_U32(ctx, 31, 0x4FD9F8u);
    ctx->pc = 0x4FD9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD9F0u;
    // 0x4fd9f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4FD9F0u, 0x4FD9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD9F8u;
label_4fd9f8:
    // 0x4fd9f8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4fd9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4fd9fc:
    // 0x4fd9fc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4fd9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4fda00: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FDA00u;
    {
        const bool branch_taken_0x4fda00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDA00u;
        // 0x4fda04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fda00) {
            ctx->pc = 0x4FDA54u;
            goto label_4fda54;
        }
    }
    ctx->pc = 0x4FDA08u;
    // 0x4fda08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fda08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fda0c: 0x2651003f  addiu       $s1, $s2, 0x3F
    ctx->pc = 0x4fda0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
label_4fda10:
    // 0x4fda10: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4fda10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fda14: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4fda14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4fda18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fda18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fda1c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FDA1Cu;
    SET_GPR_U32(ctx, 31, 0x4FDA24u);
    ctx->pc = 0x4FDA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDA1Cu;
    // 0x4fda20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FDA1Cu, 0x4FDA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDA24u;
label_4fda24:
    // 0x4fda24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fda24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fda28: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x4fda28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fda2c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4FDA2Cu;
    {
        const bool branch_taken_0x4fda2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDA2Cu;
        // 0x4fda30: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fda2c) {
            ctx->pc = 0x4FDA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fda10;
        }
    }
    ctx->pc = 0x4FDA34u;
    // 0x4fda34: 0x8a420042  lwl         $v0, 0x42($s2)
    ctx->pc = 0x4fda34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 66); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4fda38: 0x9a42003f  lwr         $v0, 0x3F($s2)
    ctx->pc = 0x4fda38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4fda3c: 0x82430043  lb          $v1, 0x43($s2)
    ctx->pc = 0x4fda3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 67)));
    // 0x4fda40: 0xaa420047  swl         $v0, 0x47($s2)
    ctx->pc = 0x4fda40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 71); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fda44: 0xba420044  swr         $v0, 0x44($s2)
    ctx->pc = 0x4fda44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 68); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fda48: 0xa2430048  sb          $v1, 0x48($s2)
    ctx->pc = 0x4fda48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fda4c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x4FDA4Cu;
    {
        const bool branch_taken_0x4fda4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fda4c) {
            ctx->pc = 0x4FDC38u;
            goto label_4fdc38;
        }
    }
    ctx->pc = 0x4FDA54u;
label_4fda54:
    // 0x4fda54: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x4fda54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x4fda58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fda58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fda5c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4fda5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fda60: 0xa2420054  sb          $v0, 0x54($s2)
    ctx->pc = 0x4fda60u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fda64: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x4fda64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x4fda68: 0xa2400053  sb          $zero, 0x53($s2)
    ctx->pc = 0x4fda68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda6c: 0xa243004e  sb          $v1, 0x4E($s2)
    ctx->pc = 0x4fda6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fda70: 0xa6400038  sh          $zero, 0x38($s2)
    ctx->pc = 0x4fda70u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x4fda74: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x4fda74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x4fda78: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x4fda78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x4fda7c: 0xa2400055  sb          $zero, 0x55($s2)
    ctx->pc = 0x4fda7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda80: 0xa2400051  sb          $zero, 0x51($s2)
    ctx->pc = 0x4fda80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda84: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x4fda84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x4fda88: 0xa2400058  sb          $zero, 0x58($s2)
    ctx->pc = 0x4fda88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fda8c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4fda8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fda90: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x4fda90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4fda94: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4FDA94u;
    {
        const bool branch_taken_0x4fda94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fda94) {
            ctx->pc = 0x4FDA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDA94u;
            // 0x4fda98: 0xa2420058  sb          $v0, 0x58($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDA9Cu;
            goto label_4fda9c;
        }
    }
    ctx->pc = 0x4FDA9Cu;
label_4fda9c:
    // 0x4fda9c: 0x92420058  lbu         $v0, 0x58($s2)
    ctx->pc = 0x4fda9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x4fdaa0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FDAA0u;
    {
        const bool branch_taken_0x4fdaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDAA0u;
        // 0x4fdaa4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdaa0) {
            ctx->pc = 0x4FDAD8u;
            goto label_4fdad8;
        }
    }
    ctx->pc = 0x4FDAA8u;
    // 0x4fdaa8: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4fdaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdaac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fdaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdab0: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x4fdab0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4fdab4: 0x90660003  lbu         $a2, 0x3($v1)
    ctx->pc = 0x4fdab4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4fdab8: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x4fdab8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x4fdabc: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4fdabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdac0: 0xa0460002  sb          $a2, 0x2($v0)
    ctx->pc = 0x4fdac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x4fdac4: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4fdac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdac8: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x4FDAC8u;
    SET_GPR_U32(ctx, 31, 0x4FDAD0u);
    ctx->pc = 0x4FDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDAC8u;
    // 0x4fdacc: 0xa0670003  sb          $a3, 0x3($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x4FDAC8u, 0x4FDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDAD0u;
label_4fdad0:
    // 0x4fdad0: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4fdad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fdad4: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x4fdad4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
label_4fdad8:
    // 0x4fdad8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fdad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdadc: 0x2651003f  addiu       $s1, $s2, 0x3F
    ctx->pc = 0x4fdadcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
label_4fdae0:
    // 0x4fdae0: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4fdae0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fdae4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4fdae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4fdae8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fdae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdaec: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FDAECu;
    SET_GPR_U32(ctx, 31, 0x4FDAF4u);
    ctx->pc = 0x4FDAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDAECu;
    // 0x4fdaf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FDAECu, 0x4FDAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDAF4u;
label_4fdaf4:
    // 0x4fdaf4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fdaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fdaf8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x4fdaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fdafc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4FDAFCu;
    {
        const bool branch_taken_0x4fdafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDAFCu;
        // 0x4fdb00: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdafc) {
            ctx->pc = 0x4FDAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fdae0;
        }
    }
    ctx->pc = 0x4FDB04u;
    // 0x4fdb04: 0x8a420042  lwl         $v0, 0x42($s2)
    ctx->pc = 0x4fdb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 66); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4fdb08: 0x9a42003f  lwr         $v0, 0x3F($s2)
    ctx->pc = 0x4fdb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4fdb0c: 0x82430043  lb          $v1, 0x43($s2)
    ctx->pc = 0x4fdb0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 67)));
    // 0x4fdb10: 0xaa420047  swl         $v0, 0x47($s2)
    ctx->pc = 0x4fdb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 71); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fdb14: 0xba420044  swr         $v0, 0x44($s2)
    ctx->pc = 0x4fdb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 68); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4fdb18: 0xa2430048  sb          $v1, 0x48($s2)
    ctx->pc = 0x4fdb18u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fdb1c: 0x92620b32  lbu         $v0, 0xB32($s3)
    ctx->pc = 0x4fdb1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2866)));
    // 0x4fdb20: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FDB20u;
    {
        const bool branch_taken_0x4fdb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDB20u;
        // 0x4fdb24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdb20) {
            ctx->pc = 0x4FDB2Cu;
            goto label_4fdb2c;
        }
    }
    ctx->pc = 0x4FDB28u;
    // 0x4fdb28: 0x92620b33  lbu         $v0, 0xB33($s3)
    ctx->pc = 0x4fdb28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2867)));
label_4fdb2c:
    // 0x4fdb2c: 0xa242004f  sb          $v0, 0x4F($s2)
    ctx->pc = 0x4fdb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fdb30: 0x9242004f  lbu         $v0, 0x4F($s2)
    ctx->pc = 0x4fdb30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 79)));
    // 0x4fdb34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fdb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdb38: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fdb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fdb3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fdb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fdb40: 0x241e0020  addiu       $fp, $zero, 0x20
    ctx->pc = 0x4fdb40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4fdb44: 0xa2420050  sb          $v0, 0x50($s2)
    ctx->pc = 0x4fdb44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fdb48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4FDB48u;
    SET_GPR_U32(ctx, 31, 0x4FDB50u);
    ctx->pc = 0x4FDB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDB48u;
    // 0x4fdb4c: 0x2416000c  addiu       $s6, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4FDB48u, 0x4FDB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDB50u;
label_4fdb50:
    // 0x4fdb50: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x4fdb50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fdb54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4fdb54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdb58: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FDB58u;
    SET_GPR_U32(ctx, 31, 0x4FDB60u);
    ctx->pc = 0x4FDB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDB58u;
    // 0x4fdb5c: 0x2414003c  addiu       $s4, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FDB58u, 0x4FDB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDB60u;
label_4fdb60:
    // 0x4fdb60: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fdb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fdb64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fdb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fdb68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fdb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fdb6c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4fdb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4fdb70: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4fdb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4fdb74: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4fdb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fdb78: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4fdb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fdb7c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4fdb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fdb80: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4fdb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fdb84: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x4fdb84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_4fdb88:
    // 0x4fdb88: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FDB88u;
    SET_GPR_U32(ctx, 31, 0x4FDB90u);
    ctx->pc = 0x4FDB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDB88u;
    // 0x4fdb8c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FDB88u, 0x4FDB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDB90u;
label_4fdb90:
    // 0x4fdb90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fdb90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fdb94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4fdb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fdb98: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x4fdb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x4fdb9c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4fdb9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fdba0: 0x10440010  beq         $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FDBA0u;
    {
        const bool branch_taken_0x4fdba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4FDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDBA0u;
        // 0x4fdba4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdba0) {
            ctx->pc = 0x4FDBE4u;
            goto label_4fdbe4;
        }
    }
    ctx->pc = 0x4FDBA8u;
    // 0x4fdba8: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x4FDBA8u;
    {
        const bool branch_taken_0x4fdba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x4FDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDBA8u;
        // 0x4fdbac: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdba8) {
            ctx->pc = 0x4FDBE8u;
            goto label_4fdbe8;
        }
    }
    ctx->pc = 0x4FDBB0u;
    // 0x4fdbb0: 0x505e000e  beql        $v0, $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x4FDBB0u;
    {
        const bool branch_taken_0x4fdbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x4fdbb0) {
            ctx->pc = 0x4FDBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBB0u;
            // 0x4fdbb4: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBB8u;
    // 0x4fdbb8: 0x5056000c  beql        $v0, $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x4FDBB8u;
    {
        const bool branch_taken_0x4fdbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x4fdbb8) {
            ctx->pc = 0x4FDBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBB8u;
            // 0x4fdbbc: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBC0u;
    // 0x4fdbc0: 0x5055000a  beql        $v0, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x4FDBC0u;
    {
        const bool branch_taken_0x4fdbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x4fdbc0) {
            ctx->pc = 0x4FDBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBC0u;
            // 0x4fdbc4: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBC8u;
    // 0x4fdbc8: 0x50540008  beql        $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FDBC8u;
    {
        const bool branch_taken_0x4fdbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x4fdbc8) {
            ctx->pc = 0x4FDBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBC8u;
            // 0x4fdbcc: 0xc46101b4  lwc1        $f1, 0x1B4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDBECu;
            goto label_4fdbec;
        }
    }
    ctx->pc = 0x4FDBD0u;
    // 0x4fdbd0: 0x90620225  lbu         $v0, 0x225($v1)
    ctx->pc = 0x4fdbd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 549)));
    // 0x4fdbd4: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x4fdbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x4fdbd8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fdbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fdbdc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDBDCu;
    {
        const bool branch_taken_0x4fdbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdbdc) {
            ctx->pc = 0x4FDBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBDCu;
            // 0x4fdbe0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDC04u;
            goto label_4fdc04;
        }
    }
    ctx->pc = 0x4FDBE4u;
label_4fdbe4:
    // 0x4fdbe4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4fdbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4fdbe8:
    // 0x4fdbe8: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x4fdbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4fdbec:
    // 0x4fdbec: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4fdbecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4fdbf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fdbf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fdbf4: 0x0  nop
    ctx->pc = 0x4fdbf4u;
    // NOP
    // 0x4fdbf8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FDBF8u;
    {
        const bool branch_taken_0x4fdbf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fdbf8) {
            ctx->pc = 0x4FDBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDBF8u;
            // 0x4fdbfc: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDC00u;
            goto label_4fdc00;
        }
    }
    ctx->pc = 0x4FDC00u;
label_4fdc00:
    // 0x4fdc00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fdc00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4fdc04:
    // 0x4fdc04: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4fdc04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4fdc08: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x4FDC08u;
    {
        const bool branch_taken_0x4fdc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDC08u;
        // 0x4fdc0c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdc08) {
            ctx->pc = 0x4FDB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fdb88;
        }
    }
    ctx->pc = 0x4FDC10u;
    // 0x4fdc10: 0x2ee2000a  sltiu       $v0, $s7, 0xA
    ctx->pc = 0x4fdc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4fdc14: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FDC14u;
    {
        const bool branch_taken_0x4fdc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc14) {
            ctx->pc = 0x4FDC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FDC14u;
            // 0x4fdc18: 0xa2400056  sb          $zero, 0x56($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FDC38u;
            goto label_4fdc38;
        }
    }
    ctx->pc = 0x4FDC1Cu;
    // 0x4fdc1c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fdc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fdc20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fdc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fdc24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4fdc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4fdc28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fdc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fdc2c: 0xa2420054  sb          $v0, 0x54($s2)
    ctx->pc = 0x4fdc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fdc30: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x4fdc30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x4fdc34: 0xa2430056  sb          $v1, 0x56($s2)
    ctx->pc = 0x4fdc34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 3));
label_4fdc38:
    // 0x4fdc38: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4FDC38u;
    SET_GPR_U32(ctx, 31, 0x4FDC40u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4FDC38u, 0x4FDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC40u;
label_4fdc40:
    // 0x4fdc40: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4FDC40u;
    {
        const bool branch_taken_0x4fdc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc40) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC48u;
    // 0x4fdc48: 0xc15499e  jal         func_552678
    ctx->pc = 0x4FDC48u;
    SET_GPR_U32(ctx, 31, 0x4FDC50u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4FDC48u, 0x4FDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC50u;
label_4fdc50:
    // 0x4fdc50: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4FDC50u;
    {
        const bool branch_taken_0x4fdc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDC50u;
        // 0x4fdc54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdc50) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC58u;
    // 0x4fdc58: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FDC58u;
    SET_GPR_U32(ctx, 31, 0x4FDC60u);
    ctx->pc = 0x4FDC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDC58u;
    // 0x4fdc5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x4FDC58u, 0x4FDC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC60u;
label_4fdc60:
    // 0x4fdc60: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4FDC60u;
    {
        const bool branch_taken_0x4fdc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc60) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC68u;
    // 0x4fdc68: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4fdc68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fdc6c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4FDC6Cu;
    SET_GPR_U32(ctx, 31, 0x4FDC74u);
    ctx->pc = 0x4FDC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDC6Cu;
    // 0x4fdc70: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4FDC6Cu, 0x4FDC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC74u;
label_4fdc74:
    // 0x4fdc74: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4FDC74u;
    {
        const bool branch_taken_0x4fdc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc74) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC7Cu;
    // 0x4fdc7c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FDC7Cu;
    SET_GPR_U32(ctx, 31, 0x4FDC84u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FDC7Cu, 0x4FDC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC84u;
label_4fdc84:
    // 0x4fdc84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fdc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fdc88: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x4FDC88u;
    {
        const bool branch_taken_0x4fdc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fdc88) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDC90u;
    // 0x4fdc90: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FDC90u;
    SET_GPR_U32(ctx, 31, 0x4FDC98u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FDC90u, 0x4FDC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDC98u;
label_4fdc98:
    // 0x4fdc98: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4FDC98u;
    {
        const bool branch_taken_0x4fdc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdc98) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCA0u;
    // 0x4fdca0: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4FDCA0u;
    SET_GPR_U32(ctx, 31, 0x4FDCA8u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4FDCA0u, 0x4FDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCA8u;
label_4fdca8:
    // 0x4fdca8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4FDCA8u;
    {
        const bool branch_taken_0x4fdca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdca8) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCB0u;
    // 0x4fdcb0: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FDCB0u;
    SET_GPR_U32(ctx, 31, 0x4FDCB8u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FDCB0u, 0x4FDCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCB8u;
label_4fdcb8:
    // 0x4fdcb8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4FDCB8u;
    {
        const bool branch_taken_0x4fdcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fdcb8) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCC0u;
    // 0x4fdcc0: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x4FDCC0u;
    SET_GPR_U32(ctx, 31, 0x4FDCC8u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x4FDCC0u, 0x4FDCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCC8u;
label_4fdcc8:
    // 0x4fdcc8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDCC8u;
    {
        const bool branch_taken_0x4fdcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdcc8) {
            ctx->pc = 0x4FDCF0u;
            goto label_4fdcf0;
        }
    }
    ctx->pc = 0x4FDCD0u;
    // 0x4fdcd0: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x4FDCD0u;
    SET_GPR_U32(ctx, 31, 0x4FDCD8u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x4FDCD0u, 0x4FDCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCD8u;
label_4fdcd8:
    // 0x4fdcd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FDCD8u;
    {
        const bool branch_taken_0x4fdcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdcd8) {
            ctx->pc = 0x4FDCF0u;
            goto label_4fdcf0;
        }
    }
    ctx->pc = 0x4FDCE0u;
    // 0x4fdce0: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x4FDCE0u;
    SET_GPR_U32(ctx, 31, 0x4FDCE8u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x4FDCE0u, 0x4FDCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCE8u;
label_4fdce8:
    // 0x4fdce8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FDCE8u;
    {
        const bool branch_taken_0x4fdce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdce8) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDCF0u;
label_4fdcf0:
    // 0x4fdcf0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4FDCF0u;
    SET_GPR_U32(ctx, 31, 0x4FDCF8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4FDCF0u, 0x4FDCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDCF8u;
label_4fdcf8:
    // 0x4fdcf8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fdcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fdcfc: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FDCFCu;
    {
        const bool branch_taken_0x4fdcfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fdcfc) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDD04u;
    // 0x4fdd04: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4FDD04u;
    SET_GPR_U32(ctx, 31, 0x4FDD0Cu);
    ctx->pc = 0x4FDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD04u;
    // 0x4fdd08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4FDD04u, 0x4FDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD0Cu;
label_4fdd0c:
    // 0x4fdd0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FDD0Cu;
    {
        const bool branch_taken_0x4fdd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fdd0c) {
            ctx->pc = 0x4FDD34u;
            goto label_4fdd34;
        }
    }
    ctx->pc = 0x4FDD14u;
    // 0x4fdd14: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4FDD14u;
    SET_GPR_U32(ctx, 31, 0x4FDD1Cu);
    ctx->pc = 0x4FDD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD14u;
    // 0x4fdd18: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4FDD14u, 0x4FDD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD1Cu;
label_4fdd1c:
    // 0x4fdd1c: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x4FDD1Cu;
    SET_GPR_U32(ctx, 31, 0x4FDD24u);
    ctx->pc = 0x4FDD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD1Cu;
    // 0x4fdd20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x4FDD1Cu, 0x4FDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD24u;
label_4fdd24:
    // 0x4fdd24: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4FDD24u;
    SET_GPR_U32(ctx, 31, 0x4FDD2Cu);
    ctx->pc = 0x4FDD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD24u;
    // 0x4fdd28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4FDD24u, 0x4FDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD2Cu;
label_4fdd2c:
    // 0x4fdd2c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4FDD2Cu;
    SET_GPR_U32(ctx, 31, 0x4FDD34u);
    ctx->pc = 0x4FDD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD2Cu;
    // 0x4fdd30: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4FDD2Cu, 0x4FDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD34u;
label_4fdd34:
    // 0x4fdd34: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4FDD34u;
    SET_GPR_U32(ctx, 31, 0x4FDD3Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4FDD34u, 0x4FDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD3Cu;
label_4fdd3c:
    // 0x4fdd3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fdd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fdd40: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FDD40u;
    {
        const bool branch_taken_0x4fdd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDD40u;
        // 0x4fdd44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdd40) {
            ctx->pc = 0x4FDD50u;
            goto label_4fdd50;
        }
    }
    ctx->pc = 0x4FDD48u;
    // 0x4fdd48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FDD48u;
    {
        const bool branch_taken_0x4fdd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDD48u;
        // 0x4fdd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fdd48) {
            ctx->pc = 0x4FDD5Cu;
            goto label_4fdd5c;
        }
    }
    ctx->pc = 0x4FDD50u;
label_4fdd50:
    // 0x4fdd50: 0xc13f490  jal         func_4FD240
    ctx->pc = 0x4FDD50u;
    SET_GPR_U32(ctx, 31, 0x4FDD58u);
    ctx->pc = 0x4FDD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FDD50u;
    // 0x4fdd54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD240u, 0x4FDD50u, 0x4FDD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FDD58u;
label_4fdd58:
    // 0x4fdd58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fdd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fdd5c:
    // 0x4fdd5c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4fdd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fdd60: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4fdd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fdd64: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4fdd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fdd68: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4fdd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fdd6c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4fdd6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fdd70: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4fdd70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fdd74: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4fdd74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fdd78: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4fdd78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fdd7c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4fdd7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fdd80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fdd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fdd84: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4fdd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fdd88: 0x3e00008  jr          $ra
    ctx->pc = 0x4FDD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FDD88u;
        // 0x4fdd8c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FDD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FDD90u;
}
