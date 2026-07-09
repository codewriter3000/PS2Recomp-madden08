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

// Function: FUN_0067b510
// Address: 0x67b510 - 0x67ba00
void FUN_0067b510_0x67b510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067b510_0x67b510");
#endif

    switch (ctx->pc) {
        case 0x67b560u: goto label_67b560;
        case 0x67b570u: goto label_67b570;
        case 0x67b578u: goto label_67b578;
        case 0x67b588u: goto label_67b588;
        case 0x67b5a4u: goto label_67b5a4;
        case 0x67b5b4u: goto label_67b5b4;
        case 0x67b5d0u: goto label_67b5d0;
        case 0x67b5e4u: goto label_67b5e4;
        case 0x67b614u: goto label_67b614;
        case 0x67b63cu: goto label_67b63c;
        case 0x67b678u: goto label_67b678;
        case 0x67b6d0u: goto label_67b6d0;
        case 0x67b754u: goto label_67b754;
        case 0x67b76cu: goto label_67b76c;
        case 0x67b79cu: goto label_67b79c;
        case 0x67b7c8u: goto label_67b7c8;
        case 0x67b7e8u: goto label_67b7e8;
        case 0x67b8bcu: goto label_67b8bc;
        case 0x67b918u: goto label_67b918;
        case 0x67b930u: goto label_67b930;
        case 0x67b948u: goto label_67b948;
        case 0x67b964u: goto label_67b964;
        case 0x67b980u: goto label_67b980;
        case 0x67b994u: goto label_67b994;
        case 0x67b9acu: goto label_67b9ac;
        case 0x67b9bcu: goto label_67b9bc;
        default: break;
    }

    ctx->pc = 0x67b510u;

    // 0x67b510: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x67b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x67b514: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x67b514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67b518: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x67b518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67b51c: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x67b51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x67b520: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x67b520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x67b524: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x67b524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x67b528: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x67b528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x67b52c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b530: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x67b530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x67b534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67b534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b538: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x67b538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x67b53c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x67b53cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b540: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x67b540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x67b544: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x67b544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x67b548: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x67b548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x67b54c: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x67b54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x67b550: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x67b550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x67b554: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x67b554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x67b558: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67B558u;
    SET_GPR_U32(ctx, 31, 0x67B560u);
    ctx->pc = 0x67B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B558u;
    // 0x67b55c: 0xafa30080  sw          $v1, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67B558u, 0x67B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B560u;
label_67b560:
    // 0x67b560: 0x2784a5c4  addiu       $a0, $gp, -0x5A3C
    ctx->pc = 0x67b560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944196));
    // 0x67b564: 0x27a50084  addiu       $a1, $sp, 0x84
    ctx->pc = 0x67b564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x67b568: 0xc19e884  jal         func_67A210
    ctx->pc = 0x67B568u;
    SET_GPR_U32(ctx, 31, 0x67B570u);
    ctx->pc = 0x67B56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B568u;
    // 0x67b56c: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x67B568u, 0x67B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B570u;
label_67b570:
    // 0x67b570: 0xc19ed12  jal         func_67B448
    ctx->pc = 0x67B570u;
    SET_GPR_U32(ctx, 31, 0x67B578u);
    ctx->pc = 0x67B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B570u;
    // 0x67b574: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B448u, 0x67B570u, 0x67B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B578u;
label_67b578:
    // 0x67b578: 0x3c054945  lui         $a1, 0x4945
    ctx->pc = 0x67b578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18757 << 16));
    // 0x67b57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b580: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67B580u;
    SET_GPR_U32(ctx, 31, 0x67B588u);
    ctx->pc = 0x67B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B580u;
    // 0x67b584: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67B580u, 0x67B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B588u;
label_67b588:
    // 0x67b588: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67B588u;
    {
        const bool branch_taken_0x67b588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B588u;
        // 0x67b58c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b588) {
            ctx->pc = 0x67B5A4u;
            goto label_67b5a4;
        }
    }
    ctx->pc = 0x67B590u;
    // 0x67b590: 0x3c054945  lui         $a1, 0x4945
    ctx->pc = 0x67b590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18757 << 16));
    // 0x67b594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b598: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x67b598u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x67b59c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x67B59Cu;
    SET_GPR_U32(ctx, 31, 0x67B5A4u);
    ctx->pc = 0x67B5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B59Cu;
    // 0x67b5a0: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x67B59Cu, 0x67B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B5A4u;
label_67b5a4:
    // 0x67b5a4: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x67b5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x67b5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b5ac: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67B5ACu;
    SET_GPR_U32(ctx, 31, 0x67B5B4u);
    ctx->pc = 0x67B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B5ACu;
    // 0x67b5b0: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67B5ACu, 0x67B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B5B4u;
label_67b5b4:
    // 0x67b5b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67B5B4u;
    {
        const bool branch_taken_0x67b5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B5B4u;
        // 0x67b5b8: 0x3c054d43  lui         $a1, 0x4D43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b5b4) {
            ctx->pc = 0x67B5D0u;
            goto label_67b5d0;
        }
    }
    ctx->pc = 0x67B5BCu;
    // 0x67b5bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67b5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b5c4: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x67b5c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x67b5c8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x67B5C8u;
    SET_GPR_U32(ctx, 31, 0x67B5D0u);
    ctx->pc = 0x67B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B5C8u;
    // 0x67b5cc: 0xafa3008c  sw          $v1, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x67B5C8u, 0x67B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B5D0u;
label_67b5d0:
    // 0x67b5d0: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x67b5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67b5d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b5d8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67b5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67b5dc: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x67B5DCu;
    SET_GPR_U32(ctx, 31, 0x67B5E4u);
    ctx->pc = 0x67B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B5DCu;
    // 0x67b5e0: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x67B5DCu, 0x67B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B5E4u;
label_67b5e4:
    // 0x67b5e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x67b5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x67b5e8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67b5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67b5ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x67b5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x67b5f0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x67b5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x67b5f4: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x67b5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x67b5f8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x67b5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x67b5fc: 0x24a58be8  addiu       $a1, $a1, -0x7418
    ctx->pc = 0x67b5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937576));
    // 0x67b600: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x67b600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b604: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x67b604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x67b608: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x67b608u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x67b60c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67B60Cu;
    SET_GPR_U32(ctx, 31, 0x67B614u);
    ctx->pc = 0x67B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B60Cu;
    // 0x67b610: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67B60Cu, 0x67B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B614u;
label_67b614:
    // 0x67b614: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x67b614u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67b618: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x67b618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x67b61c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b620: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x67b620u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x67b624: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x67b624u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x67b628: 0xaf83a5bc  sw          $v1, -0x5A44($gp)
    ctx->pc = 0x67b628u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944188), GPR_U32(ctx, 3));
    // 0x67b62c: 0x26057d48  addiu       $a1, $s0, 0x7D48
    ctx->pc = 0x67b62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32072));
    // 0x67b630: 0x2012  mflo        $a0
    ctx->pc = 0x67b630u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x67b634: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x67B634u;
    SET_GPR_U32(ctx, 31, 0x67B63Cu);
    ctx->pc = 0x67B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B634u;
    // 0x67b638: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x67B634u, 0x67B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B63Cu;
label_67b63c:
    // 0x67b63c: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x67B63Cu;
    {
        const bool branch_taken_0x67b63c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B63Cu;
        // 0x67b640: 0xaf825164  sw          $v0, 0x5164($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b63c) {
            ctx->pc = 0x67B710u;
            goto label_67b710;
        }
    }
    ctx->pc = 0x67B644u;
    // 0x67b644: 0x8f82a5bc  lw          $v0, -0x5A44($gp)
    ctx->pc = 0x67b644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
    // 0x67b648: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x67b648u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67b64c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x67B64Cu;
    {
        const bool branch_taken_0x67b64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B64Cu;
        // 0x67b650: 0x8f8a5164  lw          $t2, 0x5164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b64c) {
            ctx->pc = 0x67B710u;
            goto label_67b710;
        }
    }
    ctx->pc = 0x67B654u;
    // 0x67b654: 0x240d0010  addiu       $t5, $zero, 0x10
    ctx->pc = 0x67b654u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x67b658: 0x240c000e  addiu       $t4, $zero, 0xE
    ctx->pc = 0x67b658u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x67b65c: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x67b65cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67b660: 0x2416000a  addiu       $s6, $zero, 0xA
    ctx->pc = 0x67b660u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x67b664: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x67b664u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x67b668: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x67b668u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x67b66c: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x67b66cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67b670: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x67b670u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67b674: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67b674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67b678:
    // 0x67b678: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x67b678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x67b67c: 0x24458c28  addiu       $a1, $v0, -0x73D8
    ctx->pc = 0x67b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937640));
    // 0x67b680: 0x7fac0090  sq          $t4, 0x90($sp)
    ctx->pc = 0x67b680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 12));
    // 0x67b684: 0x14c4021  addu        $t0, $t2, $t4
    ctx->pc = 0x67b684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x67b688: 0x14d4821  addu        $t1, $t2, $t5
    ctx->pc = 0x67b688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x67b68c: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x67b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x67b690: 0x1561021  addu        $v0, $t2, $s6
    ctx->pc = 0x67b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 22)));
    // 0x67b694: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x67b694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x67b698: 0x1571821  addu        $v1, $t2, $s7
    ctx->pc = 0x67b698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 23)));
    // 0x67b69c: 0x1555821  addu        $t3, $t2, $s5
    ctx->pc = 0x67b69cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
    // 0x67b6a0: 0x1503821  addu        $a3, $t2, $s0
    ctx->pc = 0x67b6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x67b6a4: 0x1524021  addu        $t0, $t2, $s2
    ctx->pc = 0x67b6a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x67b6a8: 0x1534821  addu        $t1, $t2, $s3
    ctx->pc = 0x67b6a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 19)));
    // 0x67b6ac: 0x25ad0012  addiu       $t5, $t5, 0x12
    ctx->pc = 0x67b6acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18));
    // 0x67b6b0: 0x1545021  addu        $t2, $t2, $s4
    ctx->pc = 0x67b6b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x67b6b4: 0x7fad00a0  sq          $t5, 0xA0($sp)
    ctx->pc = 0x67b6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 13));
    // 0x67b6b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b6bc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x67b6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x67b6c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67b6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67b6c4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x67b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x67b6c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67B6C8u;
    SET_GPR_U32(ctx, 31, 0x67B6D0u);
    ctx->pc = 0x67B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B6C8u;
    // 0x67b6cc: 0x26f70012  addiu       $s7, $s7, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67B6C8u, 0x67B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B6D0u;
label_67b6d0:
    // 0x67b6d0: 0x26d60012  addiu       $s6, $s6, 0x12
    ctx->pc = 0x67b6d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 18));
    // 0x67b6d4: 0x7bac0090  lq          $t4, 0x90($sp)
    ctx->pc = 0x67b6d4u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67b6d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b6dc: 0x26b50012  addiu       $s5, $s5, 0x12
    ctx->pc = 0x67b6dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    // 0x67b6e0: 0x26940012  addiu       $s4, $s4, 0x12
    ctx->pc = 0x67b6e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 18));
    // 0x67b6e4: 0x258c0012  addiu       $t4, $t4, 0x12
    ctx->pc = 0x67b6e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 18));
    // 0x67b6e8: 0x26730012  addiu       $s3, $s3, 0x12
    ctx->pc = 0x67b6e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 18));
    // 0x67b6ec: 0x26520012  addiu       $s2, $s2, 0x12
    ctx->pc = 0x67b6ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    // 0x67b6f0: 0x26100012  addiu       $s0, $s0, 0x12
    ctx->pc = 0x67b6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x67b6f4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x67b6f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x67b6f8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67B6F8u;
    {
        const bool branch_taken_0x67b6f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B6F8u;
        // 0x67b6fc: 0x7bad00a0  lq          $t5, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b6f8) {
            ctx->pc = 0x67B710u;
            goto label_67b710;
        }
    }
    ctx->pc = 0x67B700u;
    // 0x67b700: 0x8f82a5bc  lw          $v0, -0x5A44($gp)
    ctx->pc = 0x67b700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
    // 0x67b704: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x67b704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67b708: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x67B708u;
    {
        const bool branch_taken_0x67b708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B708u;
        // 0x67b70c: 0x8f8a5164  lw          $t2, 0x5164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b708) {
            ctx->pc = 0x67B678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67b678;
        }
    }
    ctx->pc = 0x67B710u;
label_67b710:
    // 0x67b710: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x67B710u;
    {
        const bool branch_taken_0x67b710 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B710u;
        // 0x67b714: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b710) {
            ctx->pc = 0x67B734u;
            goto label_67b734;
        }
    }
    ctx->pc = 0x67B718u;
    // 0x67b718: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67b718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x67b71c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67B71Cu;
    {
        const bool branch_taken_0x67b71c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x67B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B71Cu;
        // 0x67b720: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b71c) {
            ctx->pc = 0x67B734u;
            goto label_67b734;
        }
    }
    ctx->pc = 0x67B724u;
    // 0x67b724: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B724u;
    {
        const bool branch_taken_0x67b724 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x67B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B724u;
        // 0x67b728: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b724) {
            ctx->pc = 0x67B734u;
            goto label_67b734;
        }
    }
    ctx->pc = 0x67B72Cu;
    // 0x67b72c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B72Cu;
    {
        const bool branch_taken_0x67b72c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x67B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B72Cu;
        // 0x67b730: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b72c) {
            ctx->pc = 0x67B73Cu;
            goto label_67b73c;
        }
    }
    ctx->pc = 0x67B734u;
label_67b734:
    // 0x67b734: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67b734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67b738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67b73c:
    // 0x67b73c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67B73Cu;
    {
        const bool branch_taken_0x67b73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B73Cu;
        // 0x67b740: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b73c) {
            ctx->pc = 0x67B75Cu;
            goto label_67b75c;
        }
    }
    ctx->pc = 0x67B744u;
    // 0x67b744: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67B744u;
    {
        const bool branch_taken_0x67b744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b744) {
            ctx->pc = 0x67B76Cu;
            goto label_67b76c;
        }
    }
    ctx->pc = 0x67B74Cu;
    // 0x67b74c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67B74Cu;
    SET_GPR_U32(ctx, 31, 0x67B754u);
    ctx->pc = 0x67B750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B74Cu;
    // 0x67b750: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67B74Cu, 0x67B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B754u;
label_67b754:
    // 0x67b754: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67B754u;
    {
        const bool branch_taken_0x67b754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b754) {
            ctx->pc = 0x67B76Cu;
            goto label_67b76c;
        }
    }
    ctx->pc = 0x67B75Cu;
label_67b75c:
    // 0x67b75c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B75Cu;
    {
        const bool branch_taken_0x67b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b75c) {
            ctx->pc = 0x67B76Cu;
            goto label_67b76c;
        }
    }
    ctx->pc = 0x67B764u;
    // 0x67b764: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67B764u;
    SET_GPR_U32(ctx, 31, 0x67B76Cu);
    ctx->pc = 0x67B768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B764u;
    // 0x67b768: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67B764u, 0x67B76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B76Cu;
label_67b76c:
    // 0x67b76c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x67b770: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x67b770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x67b774: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67b774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67b778: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x67b778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x67b77c: 0x24658cd8  addiu       $a1, $v1, -0x7328
    ctx->pc = 0x67b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937816));
    // 0x67b780: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x67b780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x67b784: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x67b784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x67b788: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x67b788u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b78c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x67b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x67b790: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x67b790u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x67b794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67B794u;
    SET_GPR_U32(ctx, 31, 0x67B79Cu);
    ctx->pc = 0x67B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B794u;
    // 0x67b798: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67B794u, 0x67B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B79Cu;
label_67b79c:
    // 0x67b79c: 0x97a30070  lhu         $v1, 0x70($sp)
    ctx->pc = 0x67b79cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67b7a0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x67b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x67b7a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b7a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b7a8: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x67b7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x67b7ac: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x67b7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x67b7b0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x67b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x67b7b4: 0xaf83a5c0  sw          $v1, -0x5A40($gp)
    ctx->pc = 0x67b7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944192), GPR_U32(ctx, 3));
    // 0x67b7b8: 0x24457d48  addiu       $a1, $v0, 0x7D48
    ctx->pc = 0x67b7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32072));
    // 0x67b7bc: 0x2012  mflo        $a0
    ctx->pc = 0x67b7bcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x67b7c0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x67B7C0u;
    SET_GPR_U32(ctx, 31, 0x67B7C8u);
    ctx->pc = 0x67B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B7C0u;
    // 0x67b7c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x67B7C0u, 0x67B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B7C8u;
label_67b7c8:
    // 0x67b7c8: 0x16200042  bnez        $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x67B7C8u;
    {
        const bool branch_taken_0x67b7c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B7C8u;
        // 0x67b7cc: 0xaf825168  sw          $v0, 0x5168($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b7c8) {
            ctx->pc = 0x67B8D4u;
            goto label_67b8d4;
        }
    }
    ctx->pc = 0x67B7D0u;
    // 0x67b7d0: 0x8f82a5c0  lw          $v0, -0x5A40($gp)
    ctx->pc = 0x67b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
    // 0x67b7d4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x67b7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67b7d8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x67B7D8u;
    {
        const bool branch_taken_0x67b7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B7D8u;
        // 0x67b7dc: 0x24070022  addiu       $a3, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b7d8) {
            ctx->pc = 0x67B8D4u;
            goto label_67b8d4;
        }
    }
    ctx->pc = 0x67B7E0u;
    // 0x67b7e0: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x67b7e0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
    // 0x67b7e4: 0x0  nop
    ctx->pc = 0x67b7e4u;
    // NOP
label_67b7e8:
    // 0x67b7e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67b7ec: 0x8c4228d8  lw          $v0, 0x28D8($v0)
    ctx->pc = 0x67b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128D8u));
    // 0x67b7f0: 0x3c73818  mult        $a3, $fp, $a3
    ctx->pc = 0x67b7f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x67b7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b7f8: 0x26e58d08  addiu       $a1, $s7, -0x72F8
    ctx->pc = 0x67b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937864));
    // 0x67b7fc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x67b7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x67b800: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x67b800u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x67b804: 0x24e3000a  addiu       $v1, $a3, 0xA
    ctx->pc = 0x67b804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 10));
    // 0x67b808: 0x24ec000c  addiu       $t4, $a3, 0xC
    ctx->pc = 0x67b808u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x67b80c: 0x24ed000e  addiu       $t5, $a3, 0xE
    ctx->pc = 0x67b80cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 14));
    // 0x67b810: 0x24ee0010  addiu       $t6, $a3, 0x10
    ctx->pc = 0x67b810u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x67b814: 0x24ef0012  addiu       $t7, $a3, 0x12
    ctx->pc = 0x67b814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 18));
    // 0x67b818: 0x24f00014  addiu       $s0, $a3, 0x14
    ctx->pc = 0x67b818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
    // 0x67b81c: 0x24f10016  addiu       $s1, $a3, 0x16
    ctx->pc = 0x67b81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 22));
    // 0x67b820: 0x24f20018  addiu       $s2, $a3, 0x18
    ctx->pc = 0x67b820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x67b824: 0x24f3001a  addiu       $s3, $a3, 0x1A
    ctx->pc = 0x67b824u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 26));
    // 0x67b828: 0x24f4001c  addiu       $s4, $a3, 0x1C
    ctx->pc = 0x67b828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x67b82c: 0x24f5001e  addiu       $s5, $a3, 0x1E
    ctx->pc = 0x67b82cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 7), 30));
    // 0x67b830: 0x24f60020  addiu       $s6, $a3, 0x20
    ctx->pc = 0x67b830u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x67b834: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x67b834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x67b838: 0x24e80002  addiu       $t0, $a3, 0x2
    ctx->pc = 0x67b838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x67b83c: 0x24e90004  addiu       $t1, $a3, 0x4
    ctx->pc = 0x67b83cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x67b840: 0x24ea0006  addiu       $t2, $a3, 0x6
    ctx->pc = 0x67b840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x67b844: 0x24eb0008  addiu       $t3, $a3, 0x8
    ctx->pc = 0x67b844u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x67b848: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x67b848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67b84c: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x67b84cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x67b850: 0x4d6821  addu        $t5, $v0, $t5
    ctx->pc = 0x67b850u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x67b854: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x67b854u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x67b858: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x67b858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x67b85c: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x67b85cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67b860: 0x529021  addu        $s2, $v0, $s2
    ctx->pc = 0x67b860u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x67b864: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x67b864u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x67b868: 0x54a021  addu        $s4, $v0, $s4
    ctx->pc = 0x67b868u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x67b86c: 0x55a821  addu        $s5, $v0, $s5
    ctx->pc = 0x67b86cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x67b870: 0x56b021  addu        $s6, $v0, $s6
    ctx->pc = 0x67b870u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x67b874: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x67b874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x67b878: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x67b878u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x67b87c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x67b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x67b880: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x67b880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x67b884: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x67b884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x67b888: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x67b888u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x67b88c: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x67b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x67b890: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x67b890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x67b894: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x67b894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x67b898: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x67b898u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x67b89c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x67b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x67b8a0: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x67b8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x67b8a4: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x67b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    // 0x67b8a8: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x67b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x67b8ac: 0xafb40048  sw          $s4, 0x48($sp)
    ctx->pc = 0x67b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    // 0x67b8b0: 0xafb50050  sw          $s5, 0x50($sp)
    ctx->pc = 0x67b8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    // 0x67b8b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67B8B4u;
    SET_GPR_U32(ctx, 31, 0x67B8BCu);
    ctx->pc = 0x67B8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B8B4u;
    // 0x67b8b8: 0xafb60058  sw          $s6, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67B8B4u, 0x67B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B8BCu;
label_67b8bc:
    // 0x67b8bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b8c0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67B8C0u;
    {
        const bool branch_taken_0x67b8c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B8C0u;
        // 0x67b8c4: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b8c0) {
            ctx->pc = 0x67B8D4u;
            goto label_67b8d4;
        }
    }
    ctx->pc = 0x67B8C8u;
    // 0x67b8c8: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x67b8c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67b8cc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x67B8CCu;
    {
        const bool branch_taken_0x67b8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B8CCu;
        // 0x67b8d0: 0x24070022  addiu       $a3, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b8cc) {
            ctx->pc = 0x67B7E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67b7e8;
        }
    }
    ctx->pc = 0x67B8D4u;
label_67b8d4:
    // 0x67b8d4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x67B8D4u;
    {
        const bool branch_taken_0x67b8d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B8D4u;
        // 0x67b8d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b8d4) {
            ctx->pc = 0x67B8F8u;
            goto label_67b8f8;
        }
    }
    ctx->pc = 0x67B8DCu;
    // 0x67b8dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x67b8e0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67B8E0u;
    {
        const bool branch_taken_0x67b8e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x67B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B8E0u;
        // 0x67b8e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b8e0) {
            ctx->pc = 0x67B8F8u;
            goto label_67b8f8;
        }
    }
    ctx->pc = 0x67B8E8u;
    // 0x67b8e8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B8E8u;
    {
        const bool branch_taken_0x67b8e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x67B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B8E8u;
        // 0x67b8ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b8e8) {
            ctx->pc = 0x67B8F8u;
            goto label_67b8f8;
        }
    }
    ctx->pc = 0x67B8F0u;
    // 0x67b8f0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B8F0u;
    {
        const bool branch_taken_0x67b8f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x67B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B8F0u;
        // 0x67b8f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b8f0) {
            ctx->pc = 0x67B900u;
            goto label_67b900;
        }
    }
    ctx->pc = 0x67B8F8u;
label_67b8f8:
    // 0x67b8f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b8fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67b900:
    // 0x67b900: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67B900u;
    {
        const bool branch_taken_0x67b900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B900u;
        // 0x67b904: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b900) {
            ctx->pc = 0x67B920u;
            goto label_67b920;
        }
    }
    ctx->pc = 0x67B908u;
    // 0x67b908: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67B908u;
    {
        const bool branch_taken_0x67b908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B908u;
        // 0x67b90c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b908) {
            ctx->pc = 0x67B930u;
            goto label_67b930;
        }
    }
    ctx->pc = 0x67B910u;
    // 0x67b910: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67B910u;
    SET_GPR_U32(ctx, 31, 0x67B918u);
    ctx->pc = 0x67B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B910u;
    // 0x67b914: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67B910u, 0x67B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B918u;
label_67b918:
    // 0x67b918: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67B918u;
    {
        const bool branch_taken_0x67b918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B918u;
        // 0x67b91c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b918) {
            ctx->pc = 0x67B930u;
            goto label_67b930;
        }
    }
    ctx->pc = 0x67B920u;
label_67b920:
    // 0x67b920: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67B920u;
    {
        const bool branch_taken_0x67b920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B920u;
        // 0x67b924: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b920) {
            ctx->pc = 0x67B934u;
            goto label_67b934;
        }
    }
    ctx->pc = 0x67B928u;
    // 0x67b928: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67B928u;
    SET_GPR_U32(ctx, 31, 0x67B930u);
    ctx->pc = 0x67B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B928u;
    // 0x67b92c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67B928u, 0x67B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B930u;
label_67b930:
    // 0x67b930: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x67b930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_67b934:
    // 0x67b934: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67B934u;
    {
        const bool branch_taken_0x67b934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B934u;
        // 0x67b938: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b934) {
            ctx->pc = 0x67B94Cu;
            goto label_67b94c;
        }
    }
    ctx->pc = 0x67B93Cu;
    // 0x67b93c: 0x3c054945  lui         $a1, 0x4945
    ctx->pc = 0x67b93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18757 << 16));
    // 0x67b940: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67B940u;
    SET_GPR_U32(ctx, 31, 0x67B948u);
    ctx->pc = 0x67B944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B940u;
    // 0x67b944: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67B940u, 0x67B948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B948u;
label_67b948:
    // 0x67b948: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67b94c:
    // 0x67b94c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x67b94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x67b950: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67B950u;
    {
        const bool branch_taken_0x67b950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B950u;
        // 0x67b954: 0x3c054d43  lui         $a1, 0x4D43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b950) {
            ctx->pc = 0x67B968u;
            goto label_67b968;
        }
    }
    ctx->pc = 0x67B958u;
    // 0x67b958: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b95c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67B95Cu;
    SET_GPR_U32(ctx, 31, 0x67B964u);
    ctx->pc = 0x67B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B95Cu;
    // 0x67b960: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67B95Cu, 0x67B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B964u;
label_67b964:
    // 0x67b964: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67b968:
    // 0x67b968: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x67b968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x67b96c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x67b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x67b970: 0x24707d48  addiu       $s0, $v1, 0x7D48
    ctx->pc = 0x67b970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 32072));
    // 0x67b974: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67b974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b978: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x67B978u;
    SET_GPR_U32(ctx, 31, 0x67B980u);
    ctx->pc = 0x67B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B978u;
    // 0x67b97c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x67B978u, 0x67B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B980u;
label_67b980:
    // 0x67b980: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x67b980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x67b984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67b984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b988: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67b988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b98c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x67B98Cu;
    SET_GPR_U32(ctx, 31, 0x67B994u);
    ctx->pc = 0x67B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B98Cu;
    // 0x67b990: 0xaf82515c  sw          $v0, 0x515C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x67B98Cu, 0x67B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B994u;
label_67b994:
    // 0x67b994: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x67b994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x67b998: 0xac2228d0  sw          $v0, 0x28D0($at)
    ctx->pc = 0x67b998u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9128D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128D0u, _value); } while (0);
    // 0x67b99c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67b99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b9a0: 0x240401a4  addiu       $a0, $zero, 0x1A4
    ctx->pc = 0x67b9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 420));
    // 0x67b9a4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x67B9A4u;
    SET_GPR_U32(ctx, 31, 0x67B9ACu);
    ctx->pc = 0x67B9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B9A4u;
    // 0x67b9a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x67B9A4u, 0x67B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B9ACu;
label_67b9ac:
    // 0x67b9ac: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67B9ACu;
    {
        const bool branch_taken_0x67b9ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B9ACu;
        // 0x67b9b0: 0xaf825158  sw          $v0, 0x5158($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b9ac) {
            ctx->pc = 0x67B9C0u;
            goto label_67b9c0;
        }
    }
    ctx->pc = 0x67B9B4u;
    // 0x67b9b4: 0xc19ec0a  jal         func_67B028
    ctx->pc = 0x67B9B4u;
    SET_GPR_U32(ctx, 31, 0x67B9BCu);
    ctx->pc = 0x67B028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B028u, 0x67B9B4u, 0x67B9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B9BCu;
label_67b9bc:
    // 0x67b9bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67b9c0:
    // 0x67b9c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x67b9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b9c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b9c8: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x67b9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x67b9cc: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x67b9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x67b9d0: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x67b9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x67b9d4: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x67b9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x67b9d8: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x67b9d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x67b9dc: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x67b9dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x67b9e0: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x67b9e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x67b9e4: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x67b9e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x67b9e8: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x67b9e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x67b9ec: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x67b9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x67b9f0: 0xa383a5d0  sb          $v1, -0x5A30($gp)
    ctx->pc = 0x67b9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944208), (uint8_t)GPR_U32(ctx, 3));
    // 0x67b9f4: 0xaf80a5b8  sw          $zero, -0x5A48($gp)
    ctx->pc = 0x67b9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944184), GPR_U32(ctx, 0));
    // 0x67b9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x67B9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B9F8u;
        // 0x67b9fc: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BA00u;
}
