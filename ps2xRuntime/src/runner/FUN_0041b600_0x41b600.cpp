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

// Function: FUN_0041b600
// Address: 0x41b600 - 0x41b958
void FUN_0041b600_0x41b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b600_0x41b600");
#endif

    switch (ctx->pc) {
        case 0x41b62cu: goto label_41b62c;
        case 0x41b644u: goto label_41b644;
        case 0x41b664u: goto label_41b664;
        case 0x41b66cu: goto label_41b66c;
        case 0x41b674u: goto label_41b674;
        case 0x41b67cu: goto label_41b67c;
        case 0x41b684u: goto label_41b684;
        case 0x41b68cu: goto label_41b68c;
        case 0x41b690u: goto label_41b690;
        case 0x41b6a8u: goto label_41b6a8;
        case 0x41b6c8u: goto label_41b6c8;
        case 0x41b740u: goto label_41b740;
        case 0x41b75cu: goto label_41b75c;
        case 0x41b768u: goto label_41b768;
        case 0x41b770u: goto label_41b770;
        case 0x41b77cu: goto label_41b77c;
        case 0x41b784u: goto label_41b784;
        case 0x41b790u: goto label_41b790;
        case 0x41b798u: goto label_41b798;
        case 0x41b7a4u: goto label_41b7a4;
        case 0x41b7b0u: goto label_41b7b0;
        case 0x41b7c0u: goto label_41b7c0;
        case 0x41b814u: goto label_41b814;
        case 0x41b81cu: goto label_41b81c;
        case 0x41b82cu: goto label_41b82c;
        case 0x41b858u: goto label_41b858;
        case 0x41b860u: goto label_41b860;
        case 0x41b8e4u: goto label_41b8e4;
        case 0x41b8ecu: goto label_41b8ec;
        case 0x41b8f4u: goto label_41b8f4;
        case 0x41b8fcu: goto label_41b8fc;
        case 0x41b904u: goto label_41b904;
        case 0x41b91cu: goto label_41b91c;
        case 0x41b924u: goto label_41b924;
        case 0x41b92cu: goto label_41b92c;
        case 0x41b934u: goto label_41b934;
        default: break;
    }

    ctx->pc = 0x41b600u;

    // 0x41b600: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x41b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x41b604: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x41b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x41b608: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x41b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x41b60c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41b60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b610: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x41b610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x41b614: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x41b614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x41b618: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x41b618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x41b61c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x41b61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x41b620: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x41b620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x41b624: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B624u;
    SET_GPR_U32(ctx, 31, 0x41B62Cu);
    ctx->pc = 0x41B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B624u;
    // 0x41b628: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B624u, 0x41B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B62Cu;
label_41b62c:
    // 0x41b62c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x41b62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41b630: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41b630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41b634: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41b634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41b638: 0x246388b0  addiu       $v1, $v1, -0x7750
    ctx->pc = 0x41b638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936752));
    // 0x41b63c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x41B63Cu;
    SET_GPR_U32(ctx, 31, 0x41B644u);
    ctx->pc = 0x41B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B63Cu;
    // 0x41b640: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x41B63Cu, 0x41B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B644u;
label_41b644:
    // 0x41b644: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x41b644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x41b648: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41b648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41b64c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x41b64cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x41b650: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x41b650u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b654: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x41b654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x41b658: 0x24c6e2a0  addiu       $a2, $a2, -0x1D60
    ctx->pc = 0x41b658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959776));
    // 0x41b65c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41B65Cu;
    SET_GPR_U32(ctx, 31, 0x41B664u);
    ctx->pc = 0x41B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B65Cu;
    // 0x41b660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41B65Cu, 0x41B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B664u;
label_41b664:
    // 0x41b664: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41B664u;
    SET_GPR_U32(ctx, 31, 0x41B66Cu);
    ctx->pc = 0x41B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B664u;
    // 0x41b668: 0x3c150094  lui         $s5, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41B664u, 0x41B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B66Cu;
label_41b66c:
    // 0x41b66c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41B66Cu;
    SET_GPR_U32(ctx, 31, 0x41B674u);
    ctx->pc = 0x41B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B66Cu;
    // 0x41b670: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41B66Cu, 0x41B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B674u;
label_41b674:
    // 0x41b674: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41B674u;
    SET_GPR_U32(ctx, 31, 0x41B67Cu);
    ctx->pc = 0x41B678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B674u;
    // 0x41b678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41B674u, 0x41B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B67Cu;
label_41b67c:
    // 0x41b67c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41B67Cu;
    SET_GPR_U32(ctx, 31, 0x41B684u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41B67Cu, 0x41B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B684u;
label_41b684:
    // 0x41b684: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41B684u;
    SET_GPR_U32(ctx, 31, 0x41B68Cu);
    ctx->pc = 0x41B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B684u;
    // 0x41b688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41B684u, 0x41B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B68Cu;
label_41b68c:
    // 0x41b68c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x41b68cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_41b690:
    // 0x41b690: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x41b690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x41b694: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x41B694u;
    {
        const bool branch_taken_0x41b694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B694u;
        // 0x41b698: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b694) {
            ctx->pc = 0x41B6C0u;
            goto label_41b6c0;
        }
    }
    ctx->pc = 0x41B69Cu;
    // 0x41b69c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b6a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41B6A0u;
    SET_GPR_U32(ctx, 31, 0x41B6A8u);
    ctx->pc = 0x41B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B6A0u;
    // 0x41b6a4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41B6A0u, 0x41B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B6A8u;
label_41b6a8:
    // 0x41b6a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41b6a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b6ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x41b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41b6b0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x41b6b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x41b6b4: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x41B6B4u;
    {
        const bool branch_taken_0x41b6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41b6b4) {
            ctx->pc = 0x41B6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B6B4u;
            // 0x41b6b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41b690;
        }
    }
    ctx->pc = 0x41B6BCu;
    // 0x41b6bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_41b6c0:
    // 0x41b6c0: 0xc105bd0  jal         func_416F40
    ctx->pc = 0x41B6C0u;
    SET_GPR_U32(ctx, 31, 0x41B6C8u);
    ctx->pc = 0x41B6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B6C0u;
    // 0x41b6c4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416F40u, 0x41B6C0u, 0x41B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B6C8u;
label_41b6c8:
    // 0x41b6c8: 0x8ea43848  lw          $a0, 0x3848($s5)
    ctx->pc = 0x41b6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 14408)));
    // 0x41b6cc: 0x26a33848  addiu       $v1, $s5, 0x3848
    ctx->pc = 0x41b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 14408));
    // 0x41b6d0: 0x26658910  addiu       $a1, $s3, -0x76F0
    ctx->pc = 0x41b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936848));
    // 0x41b6d4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x41b6d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x41b6d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b6d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b6dc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x41b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x41b6e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41b6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41b6e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x41b6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x41b6e8: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x41b6e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x41b6ec: 0xaea43848  sw          $a0, 0x3848($s5)
    ctx->pc = 0x41b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 14408), GPR_U32(ctx, 4));
    // 0x41b6f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41b6f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x41b6f8: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x41b6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41b6fc: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x41b6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41b700: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x41b700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b704: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x41b704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b708: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x41b708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41b70c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x41b70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41b710: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x41b710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b714: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x41b714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b718: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41b718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41b71c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41b71cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41b720: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x41b720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x41b724: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x41b724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x41b728: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x41b728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x41b72c: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x41b72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b730: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x41b730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41b734: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x41b734u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41b738: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x41B738u;
    SET_GPR_U32(ctx, 31, 0x41B740u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x41B738u, 0x41B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B740u;
label_41b740:
    // 0x41b740: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x41b740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41b744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41b744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b748: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x41b748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41b74c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41b74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41b750: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41b750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41b754: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41B754u;
    SET_GPR_U32(ctx, 31, 0x41B75Cu);
    ctx->pc = 0x41B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B754u;
    // 0x41b758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41B754u, 0x41B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B75Cu;
label_41b75c:
    // 0x41b75c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41b75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b760: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41B760u;
    SET_GPR_U32(ctx, 31, 0x41B768u);
    ctx->pc = 0x41B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B760u;
    // 0x41b764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41B760u, 0x41B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B768u;
label_41b768:
    // 0x41b768: 0xc1d4010  jal         func_750040
    ctx->pc = 0x41B768u;
    SET_GPR_U32(ctx, 31, 0x41B770u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x41B768u, 0x41B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B770u;
label_41b770:
    // 0x41b770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41b770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b774: 0xc1d400e  jal         func_750038
    ctx->pc = 0x41B774u;
    SET_GPR_U32(ctx, 31, 0x41B77Cu);
    ctx->pc = 0x41B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B774u;
    // 0x41b778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x41B774u, 0x41B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B77Cu;
label_41b77c:
    // 0x41b77c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41B77Cu;
    SET_GPR_U32(ctx, 31, 0x41B784u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41B77Cu, 0x41B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B784u;
label_41b784:
    // 0x41b784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41b784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b788: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x41B788u;
    SET_GPR_U32(ctx, 31, 0x41B790u);
    ctx->pc = 0x41B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B788u;
    // 0x41b78c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x41B788u, 0x41B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B790u;
label_41b790:
    // 0x41b790: 0xc1d400e  jal         func_750038
    ctx->pc = 0x41B790u;
    SET_GPR_U32(ctx, 31, 0x41B798u);
    ctx->pc = 0x41B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B790u;
    // 0x41b794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x41B790u, 0x41B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B798u;
label_41b798:
    // 0x41b798: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x41b798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x41b79c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41B79Cu;
    SET_GPR_U32(ctx, 31, 0x41B7A4u);
    ctx->pc = 0x41B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B79Cu;
    // 0x41b7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41B79Cu, 0x41B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B7A4u;
label_41b7a4:
    // 0x41b7a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41b7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7a8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41B7A8u;
    SET_GPR_U32(ctx, 31, 0x41B7B0u);
    ctx->pc = 0x41B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B7A8u;
    // 0x41b7ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41B7A8u, 0x41B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B7B0u;
label_41b7b0:
    // 0x41b7b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41b7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B7B8u;
    SET_GPR_U32(ctx, 31, 0x41B7C0u);
    ctx->pc = 0x41B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B7B8u;
    // 0x41b7bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B7B8u, 0x41B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B7C0u;
label_41b7c0:
    // 0x41b7c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41b7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41b7c4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x41b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x41b7c8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x41b7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x41b7cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41b7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41b7d0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x41b7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x41b7d4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x41b7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41b7d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41b7d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41b7dc: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x41b7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b7e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41b7e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7e4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x41b7e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x41b7e8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x41b7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b7ec: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b7ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41b7f0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41b7f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41b7f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41b7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b7fc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b7fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x41b800: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x41b800u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41b804: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x41b804u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b808: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x41b808u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b80c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41B80Cu;
    SET_GPR_U32(ctx, 31, 0x41B814u);
    ctx->pc = 0x41B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B80Cu;
    // 0x41b810: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41B80Cu, 0x41B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B814u;
label_41b814:
    // 0x41b814: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x41B814u;
    SET_GPR_U32(ctx, 31, 0x41B81Cu);
    ctx->pc = 0x41B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B814u;
    // 0x41b818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x41B814u, 0x41B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B81Cu;
label_41b81c:
    // 0x41b81c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41b81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b824: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B824u;
    SET_GPR_U32(ctx, 31, 0x41B82Cu);
    ctx->pc = 0x41B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B824u;
    // 0x41b828: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B824u, 0x41B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B82Cu;
label_41b82c:
    // 0x41b82c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x41b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41b830: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x41b830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41b834: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41b834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b838: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x41b838u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b83c: 0xa3a40022  sb          $a0, 0x22($sp)
    ctx->pc = 0x41b83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 4));
    // 0x41b840: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41b840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b844: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x41b844u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x41b848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b84c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41b84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b850: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41B850u;
    SET_GPR_U32(ctx, 31, 0x41B858u);
    ctx->pc = 0x41B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B850u;
    // 0x41b854: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41B850u, 0x41B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B858u;
label_41b858:
    // 0x41b858: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41B858u;
    SET_GPR_U32(ctx, 31, 0x41B860u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41B858u, 0x41B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B860u;
label_41b860:
    // 0x41b860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41b860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b864: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x41B864u;
    {
        const bool branch_taken_0x41b864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B864u;
        // 0x41b868: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b864) {
            ctx->pc = 0x41B8DCu;
            goto label_41b8dc;
        }
    }
    ctx->pc = 0x41B86Cu;
    // 0x41b86c: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x41b86cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x41b870: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x41B870u;
    {
        const bool branch_taken_0x41b870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x41b870) {
            ctx->pc = 0x41B874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B870u;
            // 0x41b874: 0x92820015  lbu         $v0, 0x15($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B8A8u;
            goto label_41b8a8;
        }
    }
    ctx->pc = 0x41B878u;
    // 0x41b878: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41b878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b87c: 0x0  nop
    ctx->pc = 0x41b87cu;
    // NOP
    // 0x41b880: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41b880u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41b884: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41b884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41b888: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41b888u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41b88c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b890: 0x0  nop
    ctx->pc = 0x41b890u;
    // NOP
    // 0x41b894: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41b894u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41b898: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b898u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41b89c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41b89cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41b8a0: 0xa6220baa  sh          $v0, 0xBAA($s1)
    ctx->pc = 0x41b8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 2));
    // 0x41b8a4: 0x92820015  lbu         $v0, 0x15($s4)
    ctx->pc = 0x41b8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
label_41b8a8:
    // 0x41b8a8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x41B8A8u;
    {
        const bool branch_taken_0x41b8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x41b8a8) {
            ctx->pc = 0x41B8DCu;
            goto label_41b8dc;
        }
    }
    ctx->pc = 0x41B8B0u;
    // 0x41b8b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41b8b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b8b4: 0x0  nop
    ctx->pc = 0x41b8b4u;
    // NOP
    // 0x41b8b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41b8b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41b8bc: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41b8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41b8c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41b8c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41b8c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41b8c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41b8c8: 0x0  nop
    ctx->pc = 0x41b8c8u;
    // NOP
    // 0x41b8cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41b8ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41b8d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41b8d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41b8d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41b8d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41b8d8: 0xa6220bac  sh          $v0, 0xBAC($s1)
    ctx->pc = 0x41b8d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 2));
label_41b8dc:
    // 0x41b8dc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41B8DCu;
    SET_GPR_U32(ctx, 31, 0x41B8E4u);
    ctx->pc = 0x41B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8DCu;
    // 0x41b8e0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41B8DCu, 0x41B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8E4u;
label_41b8e4:
    // 0x41b8e4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x41B8E4u;
    SET_GPR_U32(ctx, 31, 0x41B8ECu);
    ctx->pc = 0x41B8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8E4u;
    // 0x41b8e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x41B8E4u, 0x41B8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8ECu;
label_41b8ec:
    // 0x41b8ec: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x41B8ECu;
    SET_GPR_U32(ctx, 31, 0x41B8F4u);
    ctx->pc = 0x41B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8ECu;
    // 0x41b8f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x41B8ECu, 0x41B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8F4u;
label_41b8f4:
    // 0x41b8f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41B8F4u;
    SET_GPR_U32(ctx, 31, 0x41B8FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41B8F4u, 0x41B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B8FCu;
label_41b8fc:
    // 0x41b8fc: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x41B8FCu;
    SET_GPR_U32(ctx, 31, 0x41B904u);
    ctx->pc = 0x41B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B8FCu;
    // 0x41b900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x41B8FCu, 0x41B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B904u;
label_41b904:
    // 0x41b904: 0x8ea33848  lw          $v1, 0x3848($s5)
    ctx->pc = 0x41b904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 14408)));
    // 0x41b908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b90c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41B90Cu;
    {
        const bool branch_taken_0x41b90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41b90c) {
            ctx->pc = 0x41B92Cu;
            goto label_41b92c;
        }
    }
    ctx->pc = 0x41B914u;
    // 0x41b914: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41B914u;
    SET_GPR_U32(ctx, 31, 0x41B91Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41B914u, 0x41B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B91Cu;
label_41b91c:
    // 0x41b91c: 0xc151454  jal         func_545150
    ctx->pc = 0x41B91Cu;
    SET_GPR_U32(ctx, 31, 0x41B924u);
    ctx->pc = 0x41B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B91Cu;
    // 0x41b920: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41B91Cu, 0x41B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B924u;
label_41b924:
    // 0x41b924: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41B924u;
    SET_GPR_U32(ctx, 31, 0x41B92Cu);
    ctx->pc = 0x41B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B924u;
    // 0x41b928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41B924u, 0x41B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B92Cu;
label_41b92c:
    // 0x41b92c: 0xc184cd0  jal         func_613340
    ctx->pc = 0x41B92Cu;
    SET_GPR_U32(ctx, 31, 0x41B934u);
    ctx->pc = 0x41B930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B92Cu;
    // 0x41b930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x41B92Cu, 0x41B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B934u;
label_41b934:
    // 0x41b934: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x41b934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41b938: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x41b938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41b93c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x41b93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41b940: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x41b940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41b944: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x41b944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41b948: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x41b948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41b94c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x41b94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41b950: 0x3e00008  jr          $ra
    ctx->pc = 0x41B950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B950u;
        // 0x41b954: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B958u;
}
