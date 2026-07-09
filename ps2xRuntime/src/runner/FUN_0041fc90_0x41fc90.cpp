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

// Function: FUN_0041fc90
// Address: 0x41fc90 - 0x420048
void FUN_0041fc90_0x41fc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041fc90_0x41fc90");
#endif

    switch (ctx->pc) {
        case 0x41fcccu: goto label_41fccc;
        case 0x41fcd4u: goto label_41fcd4;
        case 0x41fcdcu: goto label_41fcdc;
        case 0x41fce4u: goto label_41fce4;
        case 0x41fcecu: goto label_41fcec;
        case 0x41fcf8u: goto label_41fcf8;
        case 0x41fd08u: goto label_41fd08;
        case 0x41fd44u: goto label_41fd44;
        case 0x41fd50u: goto label_41fd50;
        case 0x41fd80u: goto label_41fd80;
        case 0x41fd88u: goto label_41fd88;
        case 0x41fdb8u: goto label_41fdb8;
        case 0x41fdf4u: goto label_41fdf4;
        case 0x41fe00u: goto label_41fe00;
        case 0x41fe7cu: goto label_41fe7c;
        case 0x41fe84u: goto label_41fe84;
        case 0x41fea4u: goto label_41fea4;
        case 0x41feb8u: goto label_41feb8;
        case 0x41ff0cu: goto label_41ff0c;
        case 0x41ff50u: goto label_41ff50;
        case 0x41ff60u: goto label_41ff60;
        case 0x41ffecu: goto label_41ffec;
        case 0x41fff8u: goto label_41fff8;
        case 0x420004u: goto label_420004;
        default: break;
    }

    ctx->pc = 0x41fc90u;

    // 0x41fc90: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x41fc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x41fc94: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x41fc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x41fc98: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x41fc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x41fc9c: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x41fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x41fca0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x41fca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fca4: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x41fca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x41fca8: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x41fca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x41fcac: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x41fcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x41fcb0: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x41fcb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41fcb4: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x41fcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x41fcb8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x41fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x41fcbc: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x41fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x41fcc0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x41fcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x41fcc4: 0xc107f0c  jal         func_41FC30
    ctx->pc = 0x41FCC4u;
    SET_GPR_U32(ctx, 31, 0x41FCCCu);
    ctx->pc = 0x41FCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FCC4u;
    // 0x41fcc8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41FC30u, 0x41FCC4u, 0x41FCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FCCCu;
label_41fccc:
    // 0x41fccc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41FCCCu;
    SET_GPR_U32(ctx, 31, 0x41FCD4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41FCCCu, 0x41FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FCD4u;
label_41fcd4:
    // 0x41fcd4: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41FCD4u;
    SET_GPR_U32(ctx, 31, 0x41FCDCu);
    ctx->pc = 0x41FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FCD4u;
    // 0x41fcd8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41FCD4u, 0x41FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FCDCu;
label_41fcdc:
    // 0x41fcdc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41FCDCu;
    SET_GPR_U32(ctx, 31, 0x41FCE4u);
    ctx->pc = 0x41FCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FCDCu;
    // 0x41fce0: 0x327700ff  andi        $s7, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41FCDCu, 0x41FCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FCE4u;
label_41fce4:
    // 0x41fce4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41FCE4u;
    SET_GPR_U32(ctx, 31, 0x41FCECu);
    ctx->pc = 0x41FCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FCE4u;
    // 0x41fce8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41FCE4u, 0x41FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FCECu;
label_41fcec:
    // 0x41fcec: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x41fcecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x41fcf0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x41fcf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x41fcf4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x41fcf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_41fcf8:
    // 0x41fcf8: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x41fcf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x41fcfc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x41fcfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd00: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x41FD00u;
    SET_GPR_U32(ctx, 31, 0x41FD08u);
    ctx->pc = 0x41FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FD00u;
    // 0x41fd04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x41FD00u, 0x41FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FD08u;
label_41fd08:
    // 0x41fd08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x41fd08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x41fd0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41fd0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd10: 0x12150007  beq         $s0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x41FD10u;
    {
        const bool branch_taken_0x41fd10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x41FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FD10u;
        // 0x41fd14: 0x2a430005  slti        $v1, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fd10) {
            ctx->pc = 0x41FD30u;
            goto label_41fd30;
        }
    }
    ctx->pc = 0x41FD18u;
    // 0x41fd18: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x41fd18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41fd1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41FD1Cu;
    {
        const bool branch_taken_0x41fd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41fd1c) {
            ctx->pc = 0x41FD30u;
            goto label_41fd30;
        }
    }
    ctx->pc = 0x41FD24u;
    // 0x41fd24: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x41fd24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x41fd28: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x41fd28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x41fd2c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x41fd2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_41fd30:
    // 0x41fd30: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x41FD30u;
    {
        const bool branch_taken_0x41fd30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FD30u;
        // 0x41fd34: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fd30) {
            ctx->pc = 0x41FCF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41fcf8;
        }
    }
    ctx->pc = 0x41FD38u;
    // 0x41fd38: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x41fd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd3c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x41FD3Cu;
    SET_GPR_U32(ctx, 31, 0x41FD44u);
    ctx->pc = 0x41FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FD3Cu;
    // 0x41fd40: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x41FD3Cu, 0x41FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FD44u;
label_41fd44:
    // 0x41fd44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41fd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd48: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x41FD48u;
    SET_GPR_U32(ctx, 31, 0x41FD50u);
    ctx->pc = 0x41FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FD48u;
    // 0x41fd4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x41FD48u, 0x41FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FD50u;
label_41fd50:
    // 0x41fd50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x41fd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x41fd54: 0x27be0070  addiu       $fp, $sp, 0x70
    ctx->pc = 0x41fd54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x41fd58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x41fd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x41fd5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x41fd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x41fd60: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x41fd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x41fd64: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x41fd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x41fd68: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x41fd68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41fd6c: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x41fd6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41fd70: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x41fd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41fd74: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x41fd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41fd78: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x41fd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd7c: 0x0  nop
    ctx->pc = 0x41fd7cu;
    // NOP
label_41fd80:
    // 0x41fd80: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41FD80u;
    SET_GPR_U32(ctx, 31, 0x41FD88u);
    ctx->pc = 0x41FD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FD80u;
    // 0x41fd84: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41FD80u, 0x41FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FD88u;
label_41fd88:
    // 0x41fd88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x41fd88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd8c: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x41fd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41fd90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41fd90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fd94: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x41fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x41fd98: 0x1ac00011  blez        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x41FD98u;
    {
        const bool branch_taken_0x41fd98 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x41FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FD98u;
        // 0x41fd9c: 0x92240b30  lbu         $a0, 0xB30($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fd98) {
            ctx->pc = 0x41FDE0u;
            goto label_41fde0;
        }
    }
    ctx->pc = 0x41FDA0u;
    // 0x41fda0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x41fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41fda4: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x41FDA4u;
    {
        const bool branch_taken_0x41fda4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x41FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FDA4u;
        // 0x41fda8: 0x2494fffb  addiu       $s4, $a0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fda4) {
            ctx->pc = 0x41FDD4u;
            goto label_41fdd4;
        }
    }
    ctx->pc = 0x41FDACu;
    // 0x41fdac: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x41fdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x41fdb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x41fdb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x41fdb4: 0x0  nop
    ctx->pc = 0x41fdb4u;
    // NOP
label_41fdb8:
    // 0x41fdb8: 0x256102a  slt         $v0, $s2, $s6
    ctx->pc = 0x41fdb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x41fdbc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41FDBCu;
    {
        const bool branch_taken_0x41fdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FDBCu;
        // 0x41fdc0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fdbc) {
            ctx->pc = 0x41FDE0u;
            goto label_41fde0;
        }
    }
    ctx->pc = 0x41FDC4u;
    // 0x41fdc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x41fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41fdc8: 0x0  nop
    ctx->pc = 0x41fdc8u;
    // NOP
    // 0x41fdcc: 0x5602fffa  bnel        $s0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x41FDCCu;
    {
        const bool branch_taken_0x41fdcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x41fdcc) {
            ctx->pc = 0x41FDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FDCCu;
            // 0x41fdd0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FDB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41fdb8;
        }
    }
    ctx->pc = 0x41FDD4u;
label_41fdd4:
    // 0x41fdd4: 0x256102a  slt         $v0, $s2, $s6
    ctx->pc = 0x41fdd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x41fdd8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x41FDD8u;
    {
        const bool branch_taken_0x41fdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41fdd8) {
            ctx->pc = 0x41FDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FDD8u;
            // 0x41fddc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FDECu;
            goto label_41fdec;
        }
    }
    ctx->pc = 0x41FDE0u;
label_41fde0:
    // 0x41fde0: 0x1480005d  bnez        $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x41FDE0u;
    {
        const bool branch_taken_0x41fde0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x41FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FDE0u;
        // 0x41fde4: 0x2494fffb  addiu       $s4, $a0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fde0) {
            ctx->pc = 0x41FF58u;
            goto label_41ff58;
        }
    }
    ctx->pc = 0x41FDE8u;
    // 0x41fde8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x41fde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_41fdec:
    // 0x41fdec: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41FDECu;
    SET_GPR_U32(ctx, 31, 0x41FDF4u);
    ctx->pc = 0x41FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FDECu;
    // 0x41fdf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41FDECu, 0x41FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FDF4u;
label_41fdf4:
    // 0x41fdf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fdf8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41FDF8u;
    SET_GPR_U32(ctx, 31, 0x41FE00u);
    ctx->pc = 0x41FDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FDF8u;
    // 0x41fdfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41FDF8u, 0x41FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FE00u;
label_41fe00:
    // 0x41fe00: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x41fe00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41fe04: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x41fe04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x41fe08: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x41fe08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41fe0c: 0x9266156b  lbu         $a2, 0x156B($s3)
    ctx->pc = 0x41fe0cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x41fe10: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x41fe10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x41fe14: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x41fe14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x41fe18: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x41fe18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x41fe1c: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x41fe1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x41fe20: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x41fe20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x41fe24: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41fe24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41fe28: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41fe28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41fe2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x41fe2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fe30: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x41fe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x41fe34: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x41fe34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x41fe38: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x41fe38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x41fe3c: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x41fe3cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x41fe40: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x41fe40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41fe44: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x41fe44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41fe48: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x41fe48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41fe4c: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x41fe4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41fe50: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x41fe50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41fe54: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x41fe54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x41fe58: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x41fe58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41fe5c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x41fe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41fe60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41fe60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41fe64: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x41fe64u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x41fe68: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x41fe68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x41fe6c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x41fe6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41fe70: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x41fe70u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x41fe74: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41FE74u;
    SET_GPR_U32(ctx, 31, 0x41FE7Cu);
    ctx->pc = 0x41FE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FE74u;
    // 0x41fe78: 0xe7a30024  swc1        $f3, 0x24($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41FE74u, 0x41FE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FE7Cu;
label_41fe7c:
    // 0x41fe7c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x41FE7Cu;
    SET_GPR_U32(ctx, 31, 0x41FE84u);
    ctx->pc = 0x41FE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FE7Cu;
    // 0x41fe80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x41FE7Cu, 0x41FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FE84u;
label_41fe84:
    // 0x41fe84: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x41fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x41fe88: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x41fe88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fe8c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x41fe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x41fe90: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x41fe90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x41fe94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41fe94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41fe98: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41fe98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41fe9c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x41FE9Cu;
    SET_GPR_U32(ctx, 31, 0x41FEA4u);
    ctx->pc = 0x41FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FE9Cu;
    // 0x41fea0: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x41FE9Cu, 0x41FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FEA4u;
label_41fea4:
    // 0x41fea4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x41fea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x41fea8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41fea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41feac: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x41feacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x41feb0: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x41FEB0u;
    SET_GPR_U32(ctx, 31, 0x41FEB8u);
    ctx->pc = 0x41FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FEB0u;
    // 0x41feb4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x41FEB0u, 0x41FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FEB8u;
label_41feb8:
    // 0x41feb8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x41feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41febc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x41febcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x41fec0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x41fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41fec4: 0x9263156b  lbu         $v1, 0x156B($s3)
    ctx->pc = 0x41fec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x41fec8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x41fec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x41fecc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x41feccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41fed0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x41fed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x41fed4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x41fed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41fed8: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x41fed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x41fedc: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x41FEDCu;
    {
        const bool branch_taken_0x41fedc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x41FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FEDCu;
        // 0x41fee0: 0x2628021  addu        $s0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fedc) {
            ctx->pc = 0x41FEECu;
            goto label_41feec;
        }
    }
    ctx->pc = 0x41FEE4u;
    // 0x41fee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x41FEE4u;
    {
        const bool branch_taken_0x41fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FEE4u;
        // 0x41fee8: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fee4) {
            ctx->pc = 0x41FEF0u;
            goto label_41fef0;
        }
    }
    ctx->pc = 0x41FEECu;
label_41feec:
    // 0x41feec: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x41feecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_41fef0:
    // 0x41fef0: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x41fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x41fef4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41fef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fef8: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x41fef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x41fefc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41fefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ff00: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x41ff00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x41ff04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41FF04u;
    SET_GPR_U32(ctx, 31, 0x41FF0Cu);
    ctx->pc = 0x41FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FF04u;
    // 0x41ff08: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41FF04u, 0x41FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FF0Cu;
label_41ff0c:
    // 0x41ff0c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x41ff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x41ff10: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x41ff10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ff14: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41ff14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41ff18: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x41ff18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x41ff1c: 0x54470002  bnel        $v0, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x41FF1Cu;
    {
        const bool branch_taken_0x41ff1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x41ff1c) {
            ctx->pc = 0x41FF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FF1Cu;
            // 0x41ff20: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FF28u;
            goto label_41ff28;
        }
    }
    ctx->pc = 0x41FF24u;
    // 0x41ff24: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x41ff24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_41ff28:
    // 0x41ff28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ff2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x41ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41ff30: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x41ff30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x41ff34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41ff34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ff38: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x41ff38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x41ff3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ff3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ff40: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x41ff40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x41ff44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41ff44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ff48: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x41FF48u;
    SET_GPR_U32(ctx, 31, 0x41FF50u);
    ctx->pc = 0x41FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FF48u;
    // 0x41ff4c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x41FF48u, 0x41FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FF50u;
label_41ff50:
    // 0x41ff50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41FF50u;
    {
        const bool branch_taken_0x41ff50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FF50u;
        // 0x41ff54: 0x2e820005  sltiu       $v0, $s4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ff50) {
            ctx->pc = 0x41FF64u;
            goto label_41ff64;
        }
    }
    ctx->pc = 0x41FF58u;
label_41ff58:
    // 0x41ff58: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x41FF58u;
    SET_GPR_U32(ctx, 31, 0x41FF60u);
    ctx->pc = 0x41FF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FF58u;
    // 0x41ff5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x41FF58u, 0x41FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FF60u;
label_41ff60:
    // 0x41ff60: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x41ff60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_41ff64:
    // 0x41ff64: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x41FF64u;
    {
        const bool branch_taken_0x41ff64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FF64u;
        // 0x41ff68: 0x3c0800ff  lui         $t0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ff64) {
            ctx->pc = 0x420008u;
            goto label_420008;
        }
    }
    ctx->pc = 0x41FF6Cu;
    // 0x41ff6c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x41ff6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41ff70: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x41ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41ff74: 0x9266156b  lbu         $a2, 0x156B($s3)
    ctx->pc = 0x41ff74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x41ff78: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x41ff78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x41ff7c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x41ff7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x41ff80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41ff80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41ff84: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x41ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x41ff88: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x41ff88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x41ff8c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x41ff8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x41ff90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x41ff90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ff94: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x41ff94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ff98: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x41ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x41ff9c: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x41ff9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x41ffa0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x41ffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x41ffa4: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x41ffa4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x41ffa8: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x41ffa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41ffac: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x41ffacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41ffb0: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x41ffb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41ffb4: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x41ffb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41ffb8: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x41ffb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x41ffbc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41ffbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ffc0: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x41ffc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x41ffc4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x41ffc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x41ffc8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x41ffc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41ffcc: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x41ffccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41ffd0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x41ffd0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x41ffd4: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x41ffd4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x41ffd8: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x41ffd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x41ffdc: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x41ffdcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x41ffe0: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x41ffe0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41ffe4: 0xc10d40c  jal         func_435030
    ctx->pc = 0x41FFE4u;
    SET_GPR_U32(ctx, 31, 0x41FFECu);
    ctx->pc = 0x41FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FFE4u;
    // 0x41ffe8: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435030u, 0x41FFE4u, 0x41FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FFECu;
label_41ffec:
    // 0x41ffec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x41ffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fff0: 0xc10d41e  jal         func_435078
    ctx->pc = 0x41FFF0u;
    SET_GPR_U32(ctx, 31, 0x41FFF8u);
    ctx->pc = 0x41FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FFF0u;
    // 0x41fff4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435078u, 0x41FFF0u, 0x41FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FFF8u;
label_41fff8:
    // 0x41fff8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x41fff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fffc: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x41FFFCu;
    SET_GPR_U32(ctx, 31, 0x420004u);
    ctx->pc = 0x420000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FFFCu;
    // 0x420000: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x41FFFCu, 0x420004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420004u;
label_420004:
    // 0x420004: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x420004u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_420008:
    // 0x420008: 0x8fb00080  lw          $s0, 0x80($sp)
    ctx->pc = 0x420008u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42000c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42000cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x420010: 0x1440ff5b  bnez        $v0, . + 4 + (-0xA5 << 2)
    ctx->pc = 0x420010u;
    {
        const bool branch_taken_0x420010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420010u;
        // 0x420014: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420010) {
            ctx->pc = 0x41FD80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41fd80;
        }
    }
    ctx->pc = 0x420018u;
    // 0x420018: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x420018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x42001c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x42001cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x420020: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x420020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x420024: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x420024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x420028: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x420028u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x42002c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x42002cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x420030: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x420030u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x420034: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x420034u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x420038: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x420038u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42003c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x42003cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x420040: 0x3e00008  jr          $ra
    ctx->pc = 0x420040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420040u;
        // 0x420044: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x420040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420048u;
}
