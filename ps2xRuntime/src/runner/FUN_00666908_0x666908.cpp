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

// Function: FUN_00666908
// Address: 0x666908 - 0x666a20
void FUN_00666908_0x666908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666908_0x666908");
#endif

    switch (ctx->pc) {
        case 0x666908u: goto label_666908;
        case 0x66690cu: goto label_66690c;
        case 0x666910u: goto label_666910;
        case 0x666914u: goto label_666914;
        case 0x666918u: goto label_666918;
        case 0x66691cu: goto label_66691c;
        case 0x666920u: goto label_666920;
        case 0x666924u: goto label_666924;
        case 0x666928u: goto label_666928;
        case 0x66692cu: goto label_66692c;
        case 0x666930u: goto label_666930;
        case 0x666934u: goto label_666934;
        case 0x666938u: goto label_666938;
        case 0x66693cu: goto label_66693c;
        case 0x666940u: goto label_666940;
        case 0x666944u: goto label_666944;
        case 0x666948u: goto label_666948;
        case 0x66694cu: goto label_66694c;
        case 0x666950u: goto label_666950;
        case 0x666954u: goto label_666954;
        case 0x666958u: goto label_666958;
        case 0x66695cu: goto label_66695c;
        case 0x666960u: goto label_666960;
        case 0x666964u: goto label_666964;
        case 0x666968u: goto label_666968;
        case 0x66696cu: goto label_66696c;
        case 0x666970u: goto label_666970;
        case 0x666974u: goto label_666974;
        case 0x666978u: goto label_666978;
        case 0x66697cu: goto label_66697c;
        case 0x666980u: goto label_666980;
        case 0x666984u: goto label_666984;
        case 0x666988u: goto label_666988;
        case 0x66698cu: goto label_66698c;
        case 0x666990u: goto label_666990;
        case 0x666994u: goto label_666994;
        case 0x666998u: goto label_666998;
        case 0x66699cu: goto label_66699c;
        case 0x6669a0u: goto label_6669a0;
        case 0x6669a4u: goto label_6669a4;
        case 0x6669a8u: goto label_6669a8;
        case 0x6669acu: goto label_6669ac;
        case 0x6669b0u: goto label_6669b0;
        case 0x6669b4u: goto label_6669b4;
        case 0x6669b8u: goto label_6669b8;
        case 0x6669bcu: goto label_6669bc;
        case 0x6669c0u: goto label_6669c0;
        case 0x6669c4u: goto label_6669c4;
        case 0x6669c8u: goto label_6669c8;
        case 0x6669ccu: goto label_6669cc;
        case 0x6669d0u: goto label_6669d0;
        case 0x6669d4u: goto label_6669d4;
        case 0x6669d8u: goto label_6669d8;
        case 0x6669dcu: goto label_6669dc;
        case 0x6669e0u: goto label_6669e0;
        case 0x6669e4u: goto label_6669e4;
        case 0x6669e8u: goto label_6669e8;
        case 0x6669ecu: goto label_6669ec;
        case 0x6669f0u: goto label_6669f0;
        case 0x6669f4u: goto label_6669f4;
        case 0x6669f8u: goto label_6669f8;
        case 0x6669fcu: goto label_6669fc;
        case 0x666a00u: goto label_666a00;
        case 0x666a04u: goto label_666a04;
        case 0x666a08u: goto label_666a08;
        case 0x666a0cu: goto label_666a0c;
        case 0x666a10u: goto label_666a10;
        case 0x666a14u: goto label_666a14;
        case 0x666a18u: goto label_666a18;
        case 0x666a1cu: goto label_666a1c;
        default: break;
    }

    ctx->pc = 0x666908u;

label_666908:
    // 0x666908: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x666908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_66690c:
    // 0x66690c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x66690cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_666910:
    // 0x666910: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x666910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_666914:
    // 0x666914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x666914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_666918:
    // 0x666918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x666918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_66691c:
    // 0x66691c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66691cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_666920:
    // 0x666920: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x666920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_666924:
    // 0x666924: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x666924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_666928:
    // 0x666928: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x666928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_66692c:
    // 0x66692c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x66692cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_666930:
    // 0x666930: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x666930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_666934:
    // 0x666934: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x666934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_666938:
    // 0x666938: 0xc198e3a  jal         func_6638E8
label_66693c:
    if (ctx->pc == 0x66693Cu) {
        ctx->pc = 0x66693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666938u;
        // 0x66693c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666940u;
        goto label_666940;
    }
    ctx->pc = 0x666938u;
    SET_GPR_U32(ctx, 31, 0x666940u);
    ctx->pc = 0x66693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666938u;
    // 0x66693c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x666938u, 0x666940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666940u;
label_666940:
    // 0x666940: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_666944:
    // 0x666944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_666948:
    // 0x666948: 0x24a51b08  addiu       $a1, $a1, 0x1B08
    ctx->pc = 0x666948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6920));
label_66694c:
    // 0x66694c: 0xc1ff91c  jal         func_7FE470
label_666950:
    if (ctx->pc == 0x666950u) {
        ctx->pc = 0x666950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66694Cu;
        // 0x666950: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666954u;
        goto label_666954;
    }
    ctx->pc = 0x66694Cu;
    SET_GPR_U32(ctx, 31, 0x666954u);
    ctx->pc = 0x666950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66694Cu;
    // 0x666950: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66694Cu, 0x666954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666954u;
label_666954:
    // 0x666954: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x666954u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_666958:
    // 0x666958: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_66695c:
    if (ctx->pc == 0x66695Cu) {
        ctx->pc = 0x66695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666958u;
        // 0x66695c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666960u;
        goto label_666960;
    }
    ctx->pc = 0x666958u;
    {
        const bool branch_taken_0x666958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666958u;
        // 0x66695c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666958) {
            ctx->pc = 0x666970u;
            goto label_666970;
        }
    }
    ctx->pc = 0x666960u;
label_666960:
    // 0x666960: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x666960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_666964:
    // 0x666964: 0x24422d88  addiu       $v0, $v0, 0x2D88
    ctx->pc = 0x666964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
label_666968:
    // 0x666968: 0xac520018  sw          $s2, 0x18($v0)
    ctx->pc = 0x666968u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 18));
label_66696c:
    // 0x66696c: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x66696cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
label_666970:
    // 0x666970: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
label_666974:
    if (ctx->pc == 0x666974u) {
        ctx->pc = 0x666974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666970u;
        // 0x666974: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666978u;
        goto label_666978;
    }
    ctx->pc = 0x666970u;
    {
        const bool branch_taken_0x666970 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666970u;
        // 0x666974: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666970) {
            ctx->pc = 0x666A00u;
            goto label_666a00;
        }
    }
    ctx->pc = 0x666978u;
label_666978:
    // 0x666978: 0x8f82a2bc  lw          $v0, -0x5D44($gp)
    ctx->pc = 0x666978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943420)));
label_66697c:
    // 0x66697c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_666980:
    if (ctx->pc == 0x666980u) {
        ctx->pc = 0x666980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66697Cu;
        // 0x666980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666984u;
        goto label_666984;
    }
    ctx->pc = 0x66697Cu;
    {
        const bool branch_taken_0x66697c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x666980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66697Cu;
        // 0x666980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66697c) {
            ctx->pc = 0x666998u;
            goto label_666998;
        }
    }
    ctx->pc = 0x666984u;
label_666984:
    // 0x666984: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x666984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_666988:
    // 0x666988: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x666988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_66698c:
    // 0x66698c: 0x40f809  jalr        $v0
label_666990:
    if (ctx->pc == 0x666990u) {
        ctx->pc = 0x666990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66698Cu;
        // 0x666990: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666994u;
        goto label_666994;
    }
    ctx->pc = 0x66698Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x666994u);
        ctx->pc = 0x666990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66698Cu;
        // 0x666990: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66698Cu, 0x666994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x666994u;
label_666994:
    // 0x666994: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_666998:
    // 0x666998: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
label_66699c:
    if (ctx->pc == 0x66699Cu) {
        ctx->pc = 0x66699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666998u;
        // 0x66699c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6669A0u;
        goto label_6669a0;
    }
    ctx->pc = 0x666998u;
    {
        const bool branch_taken_0x666998 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x66699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666998u;
        // 0x66699c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666998) {
            ctx->pc = 0x666A00u;
            goto label_666a00;
        }
    }
    ctx->pc = 0x6669A0u;
label_6669a0:
    // 0x6669a0: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6669a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
label_6669a4:
    // 0x6669a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6669a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_6669a8:
    // 0x6669a8: 0x26102d88  addiu       $s0, $s0, 0x2D88
    ctx->pc = 0x6669a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11656));
label_6669ac:
    // 0x6669ac: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6669acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_6669b0:
    // 0x6669b0: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x6669b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_6669b4:
    // 0x6669b4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x6669b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_6669b8:
    // 0x6669b8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6669b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_6669bc:
    // 0x6669bc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x6669bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_6669c0:
    // 0x6669c0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x6669c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_6669c4:
    // 0x6669c4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x6669c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6669c8:
    // 0x6669c8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x6669c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_6669cc:
    // 0x6669cc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x6669ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_6669d0:
    // 0x6669d0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6669d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_6669d4:
    // 0x6669d4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x6669d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_6669d8:
    // 0x6669d8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x6669d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_6669dc:
    // 0x6669dc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x6669dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_6669e0:
    // 0x6669e0: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x6669e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_6669e4:
    // 0x6669e4: 0xc1f1f88  jal         func_7C7E20
label_6669e8:
    if (ctx->pc == 0x6669E8u) {
        ctx->pc = 0x6669E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6669E4u;
        // 0x6669e8: 0xa600002c  sh          $zero, 0x2C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6669ECu;
        goto label_6669ec;
    }
    ctx->pc = 0x6669E4u;
    SET_GPR_U32(ctx, 31, 0x6669ECu);
    ctx->pc = 0x6669E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6669E4u;
    // 0x6669e8: 0xa600002c  sh          $zero, 0x2C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6669E4u, 0x6669ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6669ECu;
label_6669ec:
    // 0x6669ec: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x6669ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_6669f0:
    // 0x6669f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6669f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6669f4:
    // 0x6669f4: 0xc1eb53a  jal         func_7AD4E8
label_6669f8:
    if (ctx->pc == 0x6669F8u) {
        ctx->pc = 0x6669F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6669F4u;
        // 0x6669f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6669FCu;
        goto label_6669fc;
    }
    ctx->pc = 0x6669F4u;
    SET_GPR_U32(ctx, 31, 0x6669FCu);
    ctx->pc = 0x6669F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6669F4u;
    // 0x6669f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6669F4u, 0x6669FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6669FCu;
label_6669fc:
    // 0x6669fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6669fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_666a00:
    // 0x666a00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x666a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_666a04:
    // 0x666a04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x666a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_666a08:
    // 0x666a08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x666a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_666a0c:
    // 0x666a0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x666a0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_666a10:
    // 0x666a10: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x666a10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_666a14:
    // 0x666a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x666a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_666a18:
    // 0x666a18: 0x3e00008  jr          $ra
label_666a1c:
    if (ctx->pc == 0x666A1Cu) {
        ctx->pc = 0x666A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666A18u;
        // 0x666a1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666A20u;
        goto label_fallthrough_0x666a18;
    }
    ctx->pc = 0x666A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666A18u;
        // 0x666a1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x666a18:
    ctx->pc = 0x666A20u;
}
